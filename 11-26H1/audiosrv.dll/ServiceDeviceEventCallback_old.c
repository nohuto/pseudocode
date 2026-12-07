/*
 * XREFs of ServiceDeviceEventCallback_old
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ServiceDeviceEvent
 */

__int64 __fastcall ServiceDeviceEventCallback_old(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v6; // ebp
  HANDLE ProcessHeap; // rax
  unsigned int v8; // ebx
  char *v9; // rax
  void *v10; // rsi
  const char *v11; // r9
  int v12; // ecx
  HANDLE v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  if ( (int)StringCbLengthW((const unsigned __int16 *)(a4 + 24), a2, &v16) < 0 )
  {
    return 13;
  }
  v6 = v16 + 32;
  if ( (int)v16 + 32 < (unsigned int)v16 )
  {
    return 13;
  }
  ProcessHeap = GetProcessHeap();
  v8 = 8;
  v9 = (char *)HeapAlloc(ProcessHeap, 8u, v6);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = v6;
    *(_QWORD *)(v9 + 4) = 5LL;
    *(_OWORD *)(v9 + 12) = *(_OWORD *)(a4 + 8);
    if ( !LCMapStringEx(&LocaleName, 0x100u, (LPCWSTR)(a4 + 24), -1, (LPWSTR)v9 + 14, v6 - 30, 0LL, 0LL, 0LL) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2EA,
        (__int64)"avcore\\audiocore\\server\\lib\\servicehelperutil\\audioservice.cpp",
        v11);
    }
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        v8 = 13;
LABEL_12:
        v13 = GetProcessHeap();
        HeapFree(v13, 0, v10);
        return v8;
      }
      v12 = 32772;
    }
    else
    {
      v12 = 0x8000;
    }
    v8 = ServiceDeviceEvent(v12, (__int64)v10);
    goto LABEL_12;
  }
  return v8;
}
