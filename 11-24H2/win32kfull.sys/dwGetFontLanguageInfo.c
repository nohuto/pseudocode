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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rsi
  int v9; // edx
  int v10; // ecx
  __int64 SessionState; // rax
  struct PFE *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-45h] BYREF
  HDEV v18; // [rsp+40h] [rbp-41h] BYREF
  struct _POINTL v19; // [rsp+48h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE v22[96]; // [rsp+68h] [rbp-19h] BYREF

  v2 = 0x8000;
  v3 = *(HDEV *)(*(_QWORD *)a1 + 48LL);
  v18 = v3;
  if ( v3 )
  {
    if ( ((_DWORD)v3[10] & 0x40) == 0 )
    {
      PDEVOBJ::bGetDeviceFonts(&v18);
    }
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)v21, *(struct HLFONT__ **)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 296LL), v18);
    v8 = v21[1];
    if ( v21[0] && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v5, v4, v6, v7) >= 0 )
    {
      SessionState = W32GetSessionState(v10, v9);
      SEMOBJ<17>::SEMOBJ<17>(&v20, *(_QWORD *)(SessionState + 96) + 4872LL);
      v17 = 0;
      v16 = 0;
      v19 = 0LL;
      memset_0(v22, 0, sizeof(v22));
      BuildMapperParameters((struct MAPPER::PARAMETERS *)v22, a1, (*(_DWORD *)(v8 + 28) & 2) != 0, 0);
      v12 = LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)v21, (struct MAPPER::PARAMETERS *)v22, &v17, &v19, &v16);
      if ( v12 )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v16 >> 8;
        v13 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
        *(_DWORD *)(v13 + 152) &= ~0x10u;
        v14 = *((_QWORD *)v12 + 4);
        v2 = *(_DWORD *)(v14 + 164) != 0 ? 8 : 0;
        if ( (*(_DWORD *)(v14 + 48) & 0x80000001) != 0 )
        {
          v2 |= 0x40000u;
        }
      }
      SEMOBJ<17>::vUnlock(&v20, v13);
    }
    if ( v8 )
    {
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v8);
    }
  }
  return v2;
}
