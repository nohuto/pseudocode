/*
 * XREFs of IppLogMediaSenseEvent @ 0x140177C8C
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive @ 0x14003D110 (IppNotifyInterfaceChangeAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IppLogMediaSenseEvent(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rsi
  wchar_t *v7; // rax
  wchar_t *v8; // r14
  const wchar_t *v9; // rbx
  wchar_t *v10; // rax
  const wchar_t *v11; // rdx
  char *ErrorLogEntry; // rax
  void *v13; // rbx
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h]
  _WORD v16[264]; // [rsp+68h] [rbp-A0h] BYREF

  memset(v16, 0, 0x204uLL);
  v14 = *(_QWORD *)(a1 + 16);
  v15 = 0x2E002E002ELL;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, &v14, 8, 0, v16, 516, 20) >= 0 )
  {
    v16[((unsigned __int64)v16[0] >> 1) + 1] = 0;
    if ( v16[0] > 0xC4u )
    {
      v4 = -1LL;
      v5 = -1LL;
      do
        ++v5;
      while ( v16[v5 - 4] );
      v6 = v5;
      v7 = wcschr(&v16[1], 0x20u);
      if ( v7 && (v8 = &v7[v6], &v7[v6] < &v16[99]) )
      {
        *(_QWORD *)v7 = 0x2E002E002ELL;
        v9 = &v8[((unsigned __int64)v16[0] - 196) >> 1];
        v10 = wcschr(v9, 0x20u);
        v11 = v10 + 1;
        if ( !v10 )
          v11 = v9;
        memmove(v8, v11, v16[0] + 2 * (1 - (v11 - &v16[1])));
        do
          ++v4;
        while ( v16[v4 + 1] );
        v16[0] = 2 * v4;
      }
      else
      {
        v16[0] = 196;
        v16[99] = 0;
        *(_QWORD *)&v16[((unsigned __int64)(196 - v6 * 2) >> 1) + 1] = 0x2E002E002ELL;
      }
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IppDeviceObject, LOBYTE(v16[0]) + 46);
    v13 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = 2;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      *((_DWORD *)ErrorLogEntry + 1) = 2883585;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      memmove(ErrorLogEntry + 44, &v16[1], v16[0]);
      IoWriteErrorLogEntry(v13);
    }
  }
}
