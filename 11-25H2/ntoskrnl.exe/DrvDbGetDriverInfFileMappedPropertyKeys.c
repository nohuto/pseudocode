/*
 * XREFs of DrvDbGetDriverInfFileMappedPropertyKeys
 * Callers:
 *     DrvDbDispatchDriverInfFile
 * Callees:
 *     DrvDbGetCompositeMappedPropertyKeys
 *     DrvDbGetRegValueMappedPropertyKeys
 *     DrvDbOpenDriverInfFileRegKey
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverInfFileMappedPropertyKeys(
        __int64 *a1,
        __int64 a2,
        HANDLE a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6)
{
  __int64 v8; // rsi
  unsigned int v10; // edi
  __int64 v11; // rcx
  int CompositeMappedPropertyKeys; // ebx
  ACCESS_MASK v13; // r8d
  __int64 v14; // r9
  __int64 v15; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-38h] BYREF

  Handle = 0LL;
  *a6 = 0;
  v8 = a4;
  v10 = a5;
  CompositeMappedPropertyKeys = DrvDbGetCompositeMappedPropertyKeys(
                                  (__int64)a1,
                                  (__int64)&off_140E0A4D0,
                                  1u,
                                  a4,
                                  a5,
                                  a6);
  if ( CompositeMappedPropertyKeys < 0 )
  {
    return (unsigned int)CompositeMappedPropertyKeys;
  }
  v15 = *a6;
  if ( (_DWORD)v15 )
  {
    if ( v14 )
    {
      v11 = 5 * v15;
      v8 = v14 + 20 * v15;
    }
    if ( (unsigned int)v15 <= a5 )
    {
      v10 = a5 - v15;
    }
    else
    {
      v10 = 0;
    }
  }
  if ( a3 )
  {
    goto LABEL_11;
  }
  CompositeMappedPropertyKeys = DrvDbOpenDriverInfFileRegKey(a1, a2, v13, 0, &Handle, 0LL);
  if ( CompositeMappedPropertyKeys >= 0 )
  {
    a3 = Handle;
LABEL_11:
    CompositeMappedPropertyKeys = DrvDbGetRegValueMappedPropertyKeys(v11, a3, (__int64)&off_140001480, 4u, v8, v10, a6);
    if ( CompositeMappedPropertyKeys >= 0 && a5 < *a6 )
    {
      CompositeMappedPropertyKeys = -1073741789;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)CompositeMappedPropertyKeys;
}
