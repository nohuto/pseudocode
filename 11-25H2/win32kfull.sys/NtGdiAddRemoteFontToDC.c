/*
 * XREFs of NtGdiAddRemoteFontToDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?vUnmapRemoteFonts@@YAXPEAUFONTFILEVIEW@@@Z
 *     cMapRemoteFonts
 *     memset_0
 */

__int64 __fastcall NtGdiAddRemoteFontToDC(
        __int64 a1,
        struct tagDOWNLOADFONTHEADER *a2,
        unsigned int a3,
        struct PFF **a4)
{
  struct FONTFILEVIEW *v8; // r14
  unsigned int FontFileView; // ebx
  int v10; // r15d
  unsigned int v12; // eax
  unsigned int v13; // edi
  struct tagDOWNLOADFONTHEADER *v14; // rdx
  __int64 v15; // rcx
  __int64 SessionState; // rax
  __int64 v17; // [rsp+40h] [rbp-148h] BYREF
  struct FONTFILEVIEW **v18[2]; // [rsp+48h] [rbp-140h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-130h] BYREF
  _QWORD v20[14]; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-A8h] BYREF
  struct tagDOWNLOADFONTHEADER *v22; // [rsp+1A8h] [rbp+20h] BYREF

  memset_0(v21, 0, sizeof(v21));
  v8 = 0LL;
  FontFileView = 0;
  v17 = 0LL;
  v10 = 0;
  if ( a4 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v17, 8LL, (__int64)a4, 8LL, 1LL);
    a4 = (struct PFF **)&v17;
    v18[1] = (struct FONTFILEVIEW **)&v17;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v20, a1);
  if ( v20[0] )
  {
    v18[0] = 0LL;
    v22 = a2;
    v12 = cMapRemoteFonts((__int64 *)&v22, a3, (__int64)v21, 1);
    v13 = v12;
    v14 = v22;
    if ( v22 )
    {
      if ( v12 )
      {
        v8 = (struct FONTFILEVIEW *)v21;
        v10 = 1;
        LODWORD(v22) = 1;
        FontFileView = bCreateFontFileView((const struct FONTFILEVIEW *)v21, v14, a3, v18, v12);
        if ( FontFileView )
        {
          SessionState = W32GetSessionState(v15);
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v19, *(struct PFT **)(*(_QWORD *)(SessionState + 96) + 20416LL));
          FontFileView = PUBLIC_PFTOBJ::bLoadRemoteFonts(
                           (PUBLIC_PFTOBJ *)v19,
                           (struct XDCOBJ *)v20,
                           v18[0],
                           v13,
                           0LL,
                           a4,
                           (int *)&v22);
          v10 = (int)v22;
        }
      }
    }
    if ( !FontFileView )
    {
      if ( v10 )
      {
        vUnmapRemoteFonts(v8);
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v20);
    return FontFileView;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v20);
    return 0LL;
  }
}
