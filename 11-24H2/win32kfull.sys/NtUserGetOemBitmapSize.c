/*
 * XREFs of NtUserGetOemBitmapSize
 * Callers:
 *     <none>
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetOemBitmapSize(unsigned int a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  __int64 OemBitmapInfoForCurrentThread; // rax
  int v8; // r8d
  __int64 v10; // [rsp+60h] [rbp+18h]

  EnterCrit(0LL, 0LL);
  v4 = 0;
  if ( a1 < 0x5D )
  {
    OemBitmapInfoForCurrentThread = GetOemBitmapInfoForCurrentThread(a1);
    v8 = *(__int16 *)(OemBitmapInfoForCurrentThread + 4);
    v5 = (unsigned int)*(__int16 *)(OemBitmapInfoForCurrentThread + 6);
    v6 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_QWORD *)MmUserProbeAddress;
    }
    HIDWORD(v10) = *(__int16 *)(OemBitmapInfoForCurrentThread + 6);
    LODWORD(v10) = *(__int16 *)(OemBitmapInfoForCurrentThread + 4);
    *a2 = v10;
    if ( v8 && (_DWORD)v5 )
    {
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
