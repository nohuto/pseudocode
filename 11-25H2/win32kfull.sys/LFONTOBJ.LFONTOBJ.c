/*
 * XREFs of ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 * Callers:
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVUDCOBJ@@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?lGetDefaultWorldHeight@@YAJAEAVUDCOBJ@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     FinishStockFontInit
 *     GreMarkDeletableFont
 *     NtGdiQueryFontAssocInfo
 * Callees:
 *     <none>
 */

LFONTOBJ *__fastcall LFONTOBJ::LFONTOBJ(LFONTOBJ *this, struct HLFONT__ *a2, _QWORD *HDEV)
{
  struct HLFONT__ *v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v10; // esi
  __int64 v11; // rdx
  int v12; // esi
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx

  v4 = a2;
  LOBYTE(a2) = 10;
  v6 = HmgShareLock((__int64)v4, (__int64)a2);
  v7 = v6 + 24;
  if ( !v6 )
  {
    v7 = 0LL;
  }
  *(_QWORD *)this = v7;
  v8 = v7 - 24;
  if ( !v7 )
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 1) = v8;
  if ( !v7 || (*(_BYTE *)(v7 + 4) & 1) == 0 )
  {
    return this;
  }
  v10 = *(_DWORD *)(v8 + 24);
  DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v8);
  *((_QWORD *)this + 1) = 0LL;
  if ( HDEV || (HDEV = (_QWORD *)UserGetHDEV()) != 0LL )
  {
    v12 = v10 - 4;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
LABEL_15:
          v15 = *((_QWORD *)this + 1);
          v16 = v15 + 24;
          if ( !v15 )
          {
            v16 = 0LL;
          }
          *(_QWORD *)this = v16;
          return this;
        }
        v14 = HDEV[181];
      }
      else
      {
        v14 = HDEV[180];
      }
    }
    else
    {
      v14 = HDEV[179];
    }
    if ( v14 )
    {
      LOBYTE(v11) = 10;
      *((_QWORD *)this + 1) = HmgShareLock(v14, v11);
    }
    goto LABEL_15;
  }
  return this;
}
