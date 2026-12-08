/*
 * XREFs of SleepstudyHelper_RegisterPdoWithParentHandle
 * Callers:
 *     <none>
 * Callees:
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromDevice
 *     SleepstudyHelperDestroyBlocker
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperGetBlockerGuid
 */

__int64 __fastcall SleepstudyHelper_RegisterPdoWithParentHandle(
        __int64 a1,
        __int64 a2,
        struct _DEVICE_OBJECT *a3,
        PKSPIN_LOCK *a4)
{
  KSPIN_LOCK *v4; // rsi
  __int64 *v5; // rdi
  int BlockerGuid; // ebx
  int v10; // eax
  KSPIN_LOCK *v11; // rax
  UNICODE_STRING *v13; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING v14[3]; // [rsp+28h] [rbp-30h] BYREF
  PKSPIN_LOCK v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  v14[0] = 0LL;
  if ( a1 && a2 && a3 && a4 )
  {
    BlockerGuid = SleepstudyHelperGetBlockerGuid(a2, v14);
    if ( BlockerGuid < 0 )
    {
      goto LABEL_15;
    }
    v10 = SleepstudyHelperCreateBlockerFromDevice(a1, v14, a3, &v13);
    v5 = (__int64 *)v13;
    BlockerGuid = v10;
    if ( v10 >= 0 )
    {
      BlockerGuid = SleepstudyHelperBuildBlocker((__int64 *)v13, &v15);
      if ( BlockerGuid >= 0 )
      {
        v11 = v15;
LABEL_17:
        *a4 = v11;
        return (unsigned int)BlockerGuid;
      }
      v4 = v15;
    }
  }
  else
  {
    BlockerGuid = -1073741811;
  }
  if ( v5 )
  {
    SleepstudyHelperDestroyBlockerBuilder(v5);
  }
  if ( v4 )
  {
    SleepstudyHelperDestroyBlocker(v4);
  }
LABEL_15:
  if ( BlockerGuid == -1073741637 )
  {
    v11 = (KSPIN_LOCK *)&SleepstudyHelperUnsupportedHandle;
    BlockerGuid = 0;
    goto LABEL_17;
  }
  return (unsigned int)BlockerGuid;
}
