/*
 * XREFs of AleRedirectRecordsSerializeToBuffer @ 0x140136E90
 * Callers:
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x14015D51C (IppInspectFillRedirectRecordsCmsg.c)
 *     AleQueryConnectionSioFormatRedirectRecords @ 0x140160410 (AleQueryConnectionSioFormatRedirectRecords.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall AleRedirectRecordsSerializeToBuffer(__int64 a1, _QWORD *a2, size_t a3, _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // rcx
  _WORD *v10; // rbx
  unsigned __int64 v11; // rsi
  __int64 v12; // rax
  size_t v13; // r8
  __int64 v14; // rax
  __int64 v15; // r14
  size_t v16; // rsi
  size_t v17; // r8
  __int64 v18; // rax

  v7 = 0LL;
  v8 = 0LL;
  memset(a2, 0, a3);
  if ( a3 >= 8 )
  {
    v10 = a2 + 1;
    v11 = a3 - 8;
    while ( v11 >= 0x228 )
    {
      ++v8;
      v11 -= 552LL;
      *(_OWORD *)(v10 + 36) = *(_OWORD *)(a1 + 72);
      *(_OWORD *)(v10 + 44) = *(_OWORD *)(a1 + 88);
      *(_OWORD *)(v10 + 52) = *(_OWORD *)(a1 + 104);
      *(_OWORD *)(v10 + 60) = *(_OWORD *)(a1 + 120);
      *(_OWORD *)(v10 + 68) = *(_OWORD *)(a1 + 136);
      *(_OWORD *)(v10 + 76) = *(_OWORD *)(a1 + 152);
      *(_OWORD *)(v10 + 84) = *(_OWORD *)(a1 + 168);
      *(_OWORD *)(v10 + 92) = *(_OWORD *)(a1 + 184);
      *(_OWORD *)(v10 + 100) = *(_OWORD *)(a1 + 200);
      *(_OWORD *)(v10 + 108) = *(_OWORD *)(a1 + 216);
      *(_OWORD *)(v10 + 116) = *(_OWORD *)(a1 + 232);
      *(_OWORD *)(v10 + 124) = *(_OWORD *)(a1 + 248);
      *(_OWORD *)(v10 + 132) = *(_OWORD *)(a1 + 264);
      *(_OWORD *)(v10 + 140) = *(_OWORD *)(a1 + 280);
      *(_OWORD *)(v10 + 148) = *(_OWORD *)(a1 + 296);
      *(_OWORD *)(v10 + 156) = *(_OWORD *)(a1 + 312);
      *((_DWORD *)v10 + 116) = *(_DWORD *)(a1 + 464);
      *((_QWORD *)v10 + 59) = *(_QWORD *)(a1 + 472);
      *((_QWORD *)v10 + 61) = *(_QWORD *)(a1 + 488);
      *((_BYTE *)v10 + 41) = *(_BYTE *)(a1 + 41);
      v12 = *(_QWORD *)(a1 + 504);
      *((_QWORD *)v10 + 67) = 0LL;
      *((_QWORD *)v10 + 63) = v12;
      *((_QWORD *)v10 + 68) = *(_QWORD *)(a1 + 544);
      v10 += 276;
      v13 = *(_QWORD *)(a1 + 488);
      if ( v13 )
      {
        if ( v11 < v13 )
          break;
        memmove(v10, *(const void **)(a1 + 480), v13);
        v14 = *(_QWORD *)(a1 + 488);
        v10 = (_WORD *)((char *)v10 + v14);
        v11 -= v14;
      }
      if ( !*(_QWORD *)(a1 + 48) )
      {
        v15 = *(_QWORD *)(a1 + 56);
        *a2 = v8;
        if ( v11 >= 4 )
        {
          v16 = v11 - 4;
          *v10 = *(_WORD *)v15;
          v10[1] = *(_WORD *)(v15 + 2);
          v17 = *(unsigned __int16 *)(v15 + 2);
          if ( v16 >= v17 )
          {
            memmove(v10 + 2, *(const void **)(v15 + 8), v17);
            *a4 = a3 + *(unsigned __int16 *)(v15 + 2) - v16;
            return v7;
          }
        }
        break;
      }
      a1 = *(_QWORD *)(a1 + 48);
    }
  }
  v18 = WfpReportSysErrorAsNtStatus(v9, (int)"AleRedirectRecordsSerializeToBuffer", -1073741789);
  v7 = v18;
  if ( v18 )
    WfpReportError(v18, (int)"AleRedirectRecordsSerializeToBuffer");
  return v7;
}
