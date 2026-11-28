/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x140266648
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1401F2C50 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040BD4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  int *v4; // rcx
  int v5; // edi
  __int64 v7; // r11
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  __int64 v10; // r11
  __int64 v11; // r10
  unsigned __int16 v12; // cx
  unsigned int v13; // [rsp+30h] [rbp-38h]

  v4 = (int *)(a3 + 176);
  if ( (dword_1400999B8 & 0x80u) == 0 && (*v4 & 0x10000000) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v7 = *(_QWORD *)(a3 + 96);
      v8 = *(_QWORD *)(v7 + 248);
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
        v9 = 0;
      v13 = v9 >> 1;
      McTemplateU0ppwwpidd_EtwWriteTransfer(
        v13,
        &create_c21859,
        KeGetCurrentThread(),
        v7,
        *(unsigned __int16 *)(v7 + 7872) >> 1,
        *(_QWORD *)(v7 + 7880),
        v13,
        v8 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *v4,
        dword_1400999B8);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA5572u);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 677234LL);
  }
  if ( (unsigned __int8)*(_WORD *)(a2 + 460) )
  {
    v5 = *v4;
    if ( (*v4 & 0x10000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v10 = *(_QWORD *)(a3 + 96);
        v11 = *(_QWORD *)(v10 + 248);
        v12 = *(_WORD *)(v11 + 6);
        if ( v12 > 0x40u || (v12 & 1) != 0 )
          v12 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v12 >> 1,
          &create_c21887,
          KeGetCurrentThread(),
          v10,
          *(unsigned __int16 *)(v10 + 7872) >> 1,
          *(_QWORD *)(v10 + 7880),
          v12 >> 1,
          v11 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v5,
          *(unsigned __int16 *)(a2 + 460));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA558Eu);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 677262LL);
    }
  }
  if ( (*v4 & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*v4 & 0x4000 | 0x8000800u) >> 10;
}
