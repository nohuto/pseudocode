/*
 * XREFs of IppLogMediaSenseEvent
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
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
  __int64 v14; // [rsp+28h] [rbp-E0h]
  __int64 v15; // [rsp+30h] [rbp-D8h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  __int64 v17; // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h]
  _WORD v20[264]; // [rsp+68h] [rbp-A0h] BYREF

  memset(v20, 0, 0x204uLL);
  LODWORD(v17) = 20;
  LODWORD(v16) = 516;
  v18 = *(_QWORD *)(a1 + 16);
  v19 = 0x2E002E002ELL;
  LODWORD(v15) = 0;
  LODWORD(v14) = 8;
  if ( (int)NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 0LL, (__int64)&v18, v14, v15, (__int64)v20, v16, v17) >= 0 )
  {
    v20[((unsigned __int64)v20[0] >> 1) + 1] = 0;
    if ( v20[0] > 0xC4u )
    {
      v4 = -1LL;
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v20[v5 - 4] );
      v6 = v5;
      v7 = wcschr(&v20[1], 0x20u);
      if ( v7 && (v8 = &v7[v6], &v7[v6] < &v20[99]) )
      {
        *(_QWORD *)v7 = 0x2E002E002ELL;
        v9 = &v8[((unsigned __int64)v20[0] - 196) >> 1];
        v10 = wcschr(v9, 0x20u);
        v11 = v10 + 1;
        if ( !v10 )
        {
          v11 = v9;
        }
        memmove(v8, v11, v20[0] + 2 * (1 - (v11 - &v20[1])));
        do
        {
          ++v4;
        }
        while ( v20[v4 + 1] );
        v20[0] = 2 * v4;
      }
      else
      {
        v20[0] = 196;
        v20[99] = 0;
        *(_QWORD *)&v20[((unsigned __int64)(196 - v6 * 2) >> 1) + 1] = 0x2E002E002ELL;
      }
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IppDeviceObject, LOBYTE(v20[0]) + 46);
    v13 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = 2;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      *((_DWORD *)ErrorLogEntry + 1) = 2883585;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      memmove(ErrorLogEntry + 44, &v20[1], v20[0]);
      IoWriteErrorLogEntry(v13);
    }
  }
}
