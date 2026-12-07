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
  int v15; // edx
  int v16; // ecx
  __int64 SessionState; // rax
  __int64 v18; // [rsp+40h] [rbp-148h] BYREF
  struct FONTFILEVIEW **v19[2]; // [rsp+48h] [rbp-140h] BYREF
  _BYTE v20[24]; // [rsp+58h] [rbp-130h] BYREF
  _QWORD v21[14]; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v22[128]; // [rsp+E0h] [rbp-A8h] BYREF
  struct tagDOWNLOADFONTHEADER *v23; // [rsp+1A8h] [rbp+20h] BYREF

  memset_0(v22, 0, sizeof(v22));
  v8 = 0LL;
  FontFileView = 0;
  v18 = 0LL;
  v10 = 0;
  if ( a4 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&v18, 8LL, (__int64)a4, 8LL, 1LL);
    a4 = (struct PFF **)&v18;
    v19[1] = (struct FONTFILEVIEW **)&v18;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v21, a1);
  if ( v21[0] )
  {
    v19[0] = 0LL;
    v23 = a2;
    v12 = cMapRemoteFonts((__int64 *)&v23, a3, (__int64)v22, 1);
    v13 = v12;
    v14 = v23;
    if ( v23 )
    {
      if ( v12 )
      {
        v8 = (struct FONTFILEVIEW *)v22;
        v10 = 1;
        LODWORD(v23) = 1;
        FontFileView = bCreateFontFileView((const struct FONTFILEVIEW *)v22, v14, a3, v19, v12);
        if ( FontFileView )
        {
          SessionState = W32GetSessionState(v16, v15);
          PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v20, *(struct PFT **)(*(_QWORD *)(SessionState + 96) + 20416LL));
          FontFileView = PUBLIC_PFTOBJ::bLoadRemoteFonts(
                           (PUBLIC_PFTOBJ *)v20,
                           (struct XDCOBJ *)v21,
                           v19[0],
                           v13,
                           0LL,
                           a4,
                           (int *)&v23);
          v10 = (int)v23;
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
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
    return FontFileView;
  }
  else
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
    return 0LL;
  }
}
