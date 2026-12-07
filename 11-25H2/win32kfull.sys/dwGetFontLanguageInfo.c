/*
 * XREFs of ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 * Callers:
 *     NtGdiGetDCDword
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVUDCOBJ@@_N2@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall dwGetFontLanguageInfo(struct UDCOBJ *a1)
{
  unsigned int v2; // ebx
  HDEV v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SessionState; // rax
  struct PFE *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v14; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-45h] BYREF
  HDEV v16; // [rsp+40h] [rbp-41h] BYREF
  struct _POINTL v17; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v19[2]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v20[96]; // [rsp+68h] [rbp-19h] BYREF

  v2 = 0x8000;
  v3 = *(HDEV *)(*(_QWORD *)a1 + 48LL);
  v16 = v3;
  if ( v3 )
  {
    if ( ((_DWORD)v3[10] & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts(&v16);
    }
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)v19, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v16);
    v6 = v19[1];
    if ( v19[0] && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v5, v4) >= 0 )
    {
      SessionState = W32GetSessionState(v8, v7);
      SEMOBJ<17>::SEMOBJ<17>(&v18, *(_QWORD *)(SessionState + 96) + 4872LL);
      v15 = 0;
      v14 = 0;
      v17 = 0LL;
      memset_0(v20, 0, sizeof(v20));
      BuildMapperParameters((struct MAPPER::PARAMETERS *)v20, a1, (*(_DWORD *)(v6 + 28) & 2) != 0, 0);
      v10 = LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)v19, (struct MAPPER::PARAMETERS *)v20, &v15, &v17, &v14);
      if ( v10 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v14 >> 8;
        v11 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        *(_DWORD *)(v11 + 152) &= ~0x10u;
        v12 = *((_QWORD *)v10 + 4);
        v2 = *(_DWORD *)(v12 + 164) != 0 ? 8 : 0;
        if ( (*(_DWORD *)(v12 + 48) & 0x80000001) != 0 )
        {
          v2 |= 0x40000u;
        }
      }
      SEMOBJ<17>::vUnlock(&v18, v11);
    }
    if ( v6 )
    {
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v6);
    }
  }
  return v2;
}
