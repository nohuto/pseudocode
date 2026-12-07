/*
 * XREFs of ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 * Callers:
 *     NtGdiAddFontMemResourceEx
 * Callees:
 *     ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 *     ?bInitPrivatePFT@@YAHXZ
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     cMapRemoteFonts
 *     memset_0
 */

__int64 __fastcall GrepAddFontMemResource(
        struct tagDOWNLOADFONTHEADER *a1,
        int a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v9; // rdi
  int v10; // eax
  struct tagDOWNLOADFONTHEADER *v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  struct PFT *v17; // rax
  struct FONTFILEVIEW **v19; // [rsp+30h] [rbp-71h] BYREF
  struct PFT *v20; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v21[160]; // [rsp+50h] [rbp-51h] BYREF
  struct tagDOWNLOADFONTHEADER *v22; // [rsp+100h] [rbp+5Fh] BYREF
  unsigned int v23; // [rsp+108h] [rbp+67h] BYREF

  memset_0(v21, 0, 0x80uLL);
  v9 = 0LL;
  v22 = a1;
  v19 = 0LL;
  v10 = cMapRemoteFonts((__int64 *)&v22, a2 + 16, (__int64)v21, 2);
  v11 = v22;
  if ( v22 && v10 )
  {
    LODWORD(v22) = 1;
    if ( !(unsigned int)bCreateFontFileView((const struct FONTFILEVIEW *)v21, v11, a2 + 16, &v19, 1u)
      || (v16 = *(_QWORD *)(W32GetSessionState(v13, v12) + 96), !*(_QWORD *)(v16 + 20408))
      && !(unsigned int)bInitPrivatePFT(v15, v14) )
    {
LABEL_9:
      vUnmapRemoteFonts((struct FONTFILEVIEW *)v21);
      return v9;
    }
    v17 = *(struct PFT **)(v16 + 20408);
    v23 = 0;
    v20 = v17;
    v9 = PUBLIC_PFTOBJ::hLoadMemFonts(&v20, v19, a3, a4, &v23, (int *)&v22);
    if ( !v9 )
    {
      if ( !(_DWORD)v22 )
      {
        return v9;
      }
      goto LABEL_9;
    }
    *a5 = v23;
  }
  return v9;
}
