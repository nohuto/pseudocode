/*
 * XREFs of ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 * Callers:
 *     NtGdiAddRemoteFontToDC
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     PALLOCMEM
 */

__int64 __fastcall PUBLIC_PFTOBJ::bLoadRemoteFonts(
        PUBLIC_PFTOBJ *this,
        struct XDCOBJ *a2,
        struct FONTFILEVIEW **a3,
        unsigned int a4,
        struct tagDESIGNVECTOR *a5,
        struct PFF **a6,
        int *a7)
{
  unsigned int v7; // ebx
  __int64 v9; // r14
  unsigned int v10; // r12d
  __int64 v11; // rax
  void **v12; // rdi
  unsigned int *v13; // rdx
  unsigned int *v14; // r10
  struct FONTFILEVIEW **v15; // r8
  __int64 v16; // r11
  __int64 v17; // rax
  unsigned int FontFile; // eax
  __int64 v19; // rcx
  unsigned int v20; // r15d
  __int64 SessionState; // rax
  __int64 v22; // rsi
  struct PFF *v23; // rdi
  struct PFF **v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned int v28; // r8d
  PUBLIC_PFTOBJ *v29; // rsi
  __int64 v30; // rcx
  struct PFF **v31; // rcx
  __int64 v32; // rdx
  struct PFF **v34; // [rsp+90h] [rbp-80h] BYREF
  HDEV v35; // [rsp+98h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+A0h] [rbp-70h] BYREF
  HDEV v37; // [rsp+A8h] [rbp-68h] BYREF
  int *v38; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-58h] BYREF
  PUBLIC_PFTOBJ *v40; // [rsp+C0h] [rbp-50h]
  void *v41; // [rsp+C8h] [rbp-48h] BYREF
  struct PFF *v42[3]; // [rsp+D0h] [rbp-40h] BYREF
  struct FONTFILEVIEW **v43; // [rsp+E8h] [rbp-28h]
  XDCOBJ *v44; // [rsp+F0h] [rbp-20h]
  void *v45[2]; // [rsp+F8h] [rbp-18h] BYREF
  __int128 v46; // [rsp+108h] [rbp-8h]
  unsigned int v47; // [rsp+118h] [rbp+8h] BYREF
  wchar_t Dst[32]; // [rsp+128h] [rbp+18h] BYREF

  v7 = 0;
  v34 = a6;
  v38 = a7;
  v9 = a4;
  v43 = a3;
  v44 = a2;
  v40 = this;
  v41 = a3;
  v36 = 0LL;
  if ( a5 )
  {
    v10 = 4 * a5->dvNumAxes + 8;
  }
  else
  {
    v10 = 0;
  }
  v39 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v46 = 0LL;
  if ( ScrutinizeFontLoad(2LL, 0LL) < 0 )
  {
    goto LABEL_31;
  }
  if ( (unsigned int)v9 > 4 )
  {
    v11 = PALLOCMEM(16 * (int)v9, 1986422343LL);
    v12 = (void **)v11;
    if ( !v11 )
    {
      goto LABEL_31;
    }
    v13 = (unsigned int *)(v11 + 32);
    goto LABEL_9;
  }
  v12 = v45;
  v13 = &v47;
  if ( (_DWORD)v9 )
  {
LABEL_9:
    v14 = v13;
    v15 = a3;
    v16 = v9;
    do
    {
      *(struct FONTFILEVIEW **)((char *)v15 + (char *)v12 - (char *)a3) = (struct FONTFILEVIEW *)*((_QWORD *)*v15 + 2);
      v17 = (__int64)*v15++;
      *v14++ = *(_DWORD *)(v17 + 24);
      --v16;
    }
    while ( v16 );
  }
  v35 = 0LL;
  vLoadFontFileView(0LL, 0LL, a3, v9, v12, v13, a5, v10, &v36, &v35, (struct FNTCHECKSUM *)&v39, 1, 0LL);
  v37 = v35;
  if ( v12 != v45 )
  {
    Win32FreePool(v12);
  }
  if ( v36 )
  {
    FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)&v37, v36, 2u, 0, 0LL);
    v20 = FontFile;
    if ( FontFile )
    {
      if ( FontFile != -1 )
      {
        SessionState = W32GetSessionState(v19);
        swprintf_s(
          Dst,
          0x1EuLL,
          L"REMOTE-%u",
          (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 24028LL)));
        v22 = -1LL;
        do
        {
          ++v22;
        }
        while ( Dst[v22] );
        PFFMEMOBJ::PFFMEMOBJ(
          (PFFMEMOBJ *)v42,
          v20,
          Dst,
          v22 + 1,
          v9,
          a5,
          v10,
          v36,
          v35,
          0LL,
          *(struct PFT **)v40,
          0x20u,
          0x20u,
          (struct FNTCHECKSUM *)&v39,
          v43,
          (struct _UNIVERSAL_FONT_ID *)v34,
          0);
        v23 = v42[0];
        if ( v42[0] )
        {
          v24 = v34;
          v41 = 0LL;
          *v38 = 0;
          if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable(
                               (PFFMEMOBJ *)v42,
                               (char *)Dst,
                               v20,
                               (struct _UNIVERSAL_FONT_ID *)v24,
                               0LL) )
          {
            v26 = W32GetSessionState(v25);
            SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v38, *(_QWORD *)(v26 + 96) + 4872LL);
            if ( (unsigned int)PFFOBJ::bAddHash((__int64 **)v42, 0LL)
              && (v28 = v22 + 1, v29 = v40, v34 = 0LL, !PUBLIC_PFTOBJ::pPFFGet(v40, Dst, v28, v9, a5, v10, &v34, 0))
              && (unsigned int)XDCOBJ::bAddRemoteFont(v44, v23) )
            {
              v30 = *(_QWORD *)v29;
              if ( (*((_DWORD *)v23 + 13) & 0x200) == 0 )
              {
                ++*(_DWORD *)(v30 + 32);
              }
              ++*(_DWORD *)(v30 + 28);
              v31 = v34;
              if ( *v34 )
              {
                *((_QWORD *)*v34 + 2) = v23;
              }
              *((_QWORD *)v23 + 1) = *v31;
              *((_QWORD *)v23 + 2) = 0LL;
              *v31 = v23;
              PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v42);
              v7 = 1;
            }
            else
            {
              PFFOBJ::vRemoveHash((PFFOBJ *)v42, v27);
            }
            SEMOBJ<17>::vUnlock((__int64 *)&v38, v32);
          }
        }
        PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v42);
      }
    }
  }
LABEL_31:
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v41);
  return v7;
}
