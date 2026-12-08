/*
 * XREFs of StorLogMFNDCCAsyncEvent
 * Callers:
 *     RaProcessMFNDChildControllerEvent
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qjzszhhsshtttttqqq_EtwWriteTransfer
 *     RaidDriverGetName
 */

__int16 __fastcall StorLogMFNDCCAsyncEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v6; // xmm0
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r11
  __int16 *v10; // rcx
  __int16 v11; // r14
  __int16 v12; // r15
  __int64 v13; // rsi
  const wchar_t *v14; // rsi
  __int64 v15; // r11
  unsigned int v16; // edx
  __int128 v18; // [rsp+B0h] [rbp-80h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-60h] BYREF
  char v21; // [rsp+D8h] [rbp-58h]
  __int128 v22; // [rsp+E0h] [rbp-50h] BYREF
  int v23; // [rsp+F0h] [rbp-40h]
  char v24; // [rsp+F4h] [rbp-3Ch]
  __int128 v25; // [rsp+F8h] [rbp-38h] BYREF
  __int128 v26; // [rsp+108h] [rbp-28h]
  __int64 v27; // [rsp+118h] [rbp-18h]
  char v28; // [rsp+120h] [rbp-10h]

  if ( StorEtwLoggingEnabled )
  {
    v23 = 0;
    v18 = 0LL;
    v24 = 0;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    v28 = 0;
    v6 = *(_OWORD *)(a1 + 5064);
    v7 = *(_QWORD *)(a1 + 16);
    v20 = 0LL;
    v19 = v6;
    v21 = 0;
    v22 = 0LL;
    LOWORD(v8) = RaidDriverGetName(v7, (__int64)&v18);
    v10 = *(__int16 **)(a1 + 6000);
    if ( v10 )
    {
      v25 = *(_OWORD *)(v10 + 12);
      v26 = *(_OWORD *)(v10 + 20);
      v27 = *((_QWORD *)v10 + 7);
      v20 = *((_QWORD *)v10 + 8);
      v22 = *(_OWORD *)(v10 + 2);
      v8 = *((_DWORD *)v10 + 5);
      v23 = v8;
    }
    if ( (byte_140176519 & 1) != 0 )
    {
      if ( v10 )
      {
        v11 = v10[1];
        v12 = *v10;
      }
      else
      {
        LOBYTE(v11) = 0;
        LOBYTE(v12) = 0;
      }
      v13 = *(_QWORD *)(a1 + 6160);
      if ( !v13 || (v14 = *(const wchar_t **)(v13 + 24)) == 0LL )
      {
        v14 = (const wchar_t *)&unk_1401552C8;
      }
      v15 = 2 * v9;
      v16 = *(unsigned __int8 *)(a2 + 8 * v15 + 17);
      LOWORD(v8) = McTemplateK0qjzszhhsshtttttqqq_EtwWriteTransfer(
                     *(unsigned __int8 *)(a2 + 8 * v15 + 16),
                     (v16 >> 1) & 1,
                     (v16 >> 2) & 1,
                     *(_DWORD *)(a1 + 56),
                     (__int64)&v19,
                     *((const wchar_t **)&v18 + 1),
                     (const char *)&v22,
                     v14,
                     v12,
                     v11,
                     (const char *)&v25,
                     (const char *)&v20,
                     *(_BYTE *)(a2 + 8 * v15 + 16),
                     v16 & 1,
                     (v16 & 2) != 0,
                     (v16 & 4) != 0,
                     (v16 & 8) != 0,
                     (v16 & 0x10) != 0,
                     *(_DWORD *)(a2 + 8 * v15 + 20),
                     *(_DWORD *)(a2 + 8 * v15 + 24),
                     *(_DWORD *)(a2 + 8 * v15 + 28));
    }
  }
  return v8;
}
