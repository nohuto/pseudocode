/*
 * XREFs of ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callers:
 *     ?GrepAddFontMemResource@@YAPEAXPEAXKPEAUtagDESIGNVECTOR@@KPEAK@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall PUBLIC_PFTOBJ::hLoadMemFonts(
        struct PFT **this,
        struct FONTFILEVIEW **a2,
        struct tagDESIGNVECTOR *a3,
        unsigned int a4,
        unsigned int *a5,
        int *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v12; // eax
  unsigned int FontFile; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  __int64 SessionState; // rax
  __int64 v18; // rsi
  __int64 *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  struct PFT *v24; // rcx
  struct PFF **v25; // rcx
  __int64 v26; // rdx
  struct PFF **v28; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+98h] [rbp-78h] BYREF
  HDEV v30; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int64 v31; // [rsp+A8h] [rbp-68h] BYREF
  int *v32; // [rsp+B0h] [rbp-60h] BYREF
  void *v33; // [rsp+B8h] [rbp-58h] BYREF
  __int64 *v34[3]; // [rsp+C0h] [rbp-50h] BYREF
  void *v35; // [rsp+D8h] [rbp-38h] BYREF
  HDEV v36; // [rsp+E0h] [rbp-30h] BYREF
  wchar_t Dst[32]; // [rsp+E8h] [rbp-28h] BYREF

  v7 = (__int64)*a2;
  v8 = 0LL;
  v32 = a6;
  v33 = a2;
  v35 = *(void **)(v7 + 16);
  v12 = *(_DWORD *)(v7 + 24);
  v28 = 0LL;
  v29 = v12;
  v31 = 0LL;
  if ( ScrutinizeFontLoad(1LL, 0LL) >= 0 )
  {
    v30 = 0LL;
    vLoadFontFileView(0LL, 0LL, a2, 1u, &v35, &v29, a3, a4, &v31, &v30, (struct FNTCHECKSUM *)&v28, 1, 0LL);
    v36 = v30;
    if ( v31 )
    {
      FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)&v36, v31, 2u, 0, 0LL);
      v16 = FontFile;
      if ( FontFile )
      {
        if ( FontFile != -1 )
        {
          *a5 = FontFile;
          SessionState = W32GetSessionState(v15, v14);
          swprintf_s(
            Dst,
            0x1EuLL,
            L"MEMORY-%u",
            (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 24024LL)));
          v18 = -1LL;
          do
          {
            ++v18;
          }
          while ( Dst[v18] );
          PFFMEMOBJ::PFFMEMOBJ(
            (PFFMEMOBJ *)v34,
            v16,
            Dst,
            v18 + 1,
            1u,
            a3,
            a4,
            v31,
            v30,
            0LL,
            *this,
            0x10u,
            0x30u,
            (struct FNTCHECKSUM *)&v28,
            a2,
            0LL,
            0);
          v19 = v34[0];
          if ( v34[0] )
          {
            v33 = 0LL;
            *v32 = 0;
            if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v34, (char *)Dst, v16, 0LL, 0LL) )
            {
              v22 = W32GetSessionState(v21, v20);
              SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v32, *(_QWORD *)(v22 + 96) + 4872LL);
              if ( !(unsigned int)PFFOBJ::bAddHash(v34, 0LL)
                || (v28 = 0LL, PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)this, Dst, (int)v18 + 1, 1, a3, a4, &v28, 0)) )
              {
                PFFOBJ::vRemoveHash((PFFOBJ *)v34, v23);
              }
              else
              {
                v24 = *this;
                if ( (*((_DWORD *)v19 + 13) & 0x200) == 0 )
                {
                  ++*((_DWORD *)v24 + 8);
                }
                ++*((_DWORD *)v24 + 7);
                v25 = v28;
                if ( *v28 )
                {
                  *((_QWORD *)*v28 + 2) = v19;
                }
                v19[1] = (__int64)*v25;
                v19[2] = 0LL;
                *v25 = (struct PFF *)v19;
                PFFOBJ::vSetUniqueness((PFFOBJ *)v34, v23);
                PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v34);
                v8 = *((unsigned int *)v19 + 37);
              }
              SEMOBJ<17>::vUnlock((__int64 *)&v32, v26);
            }
          }
          PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v34);
        }
      }
    }
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v33);
  return v8;
}
