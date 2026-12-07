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
  int v19; // edx
  int v20; // ecx
  unsigned int v21; // r15d
  __int64 SessionState; // rax
  __int64 v23; // rsi
  struct PFF *v24; // rdi
  struct PFF **v25; // r9
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rax
  int v29; // edx
  unsigned int v30; // r8d
  PUBLIC_PFTOBJ *v31; // rsi
  __int64 v32; // rcx
  struct PFF **v33; // rcx
  int v34; // edx
  struct PFF **v36; // [rsp+90h] [rbp-80h] BYREF
  HDEV v37; // [rsp+98h] [rbp-78h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp-70h] BYREF
  HDEV v39; // [rsp+A8h] [rbp-68h] BYREF
  int *v40; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-58h] BYREF
  PUBLIC_PFTOBJ *v42; // [rsp+C0h] [rbp-50h]
  void *v43; // [rsp+C8h] [rbp-48h] BYREF
  struct PFF *v44[3]; // [rsp+D0h] [rbp-40h] BYREF
  struct FONTFILEVIEW **v45; // [rsp+E8h] [rbp-28h]
  XDCOBJ *v46; // [rsp+F0h] [rbp-20h]
  void *v47[2]; // [rsp+F8h] [rbp-18h] BYREF
  __int128 v48; // [rsp+108h] [rbp-8h]
  unsigned int v49; // [rsp+118h] [rbp+8h] BYREF
  wchar_t Dst[32]; // [rsp+128h] [rbp+18h] BYREF

  v7 = 0;
  v36 = a6;
  v40 = a7;
  v9 = a4;
  v45 = a3;
  v46 = a2;
  v42 = this;
  v43 = a3;
  v38 = 0LL;
  if ( a5 )
  {
    v10 = 4 * a5->dvNumAxes + 8;
  }
  else
  {
    v10 = 0;
  }
  v41 = 0LL;
  *(_OWORD *)v47 = 0LL;
  v48 = 0LL;
  if ( ScrutinizeFontLoad(2, 0LL) < 0 )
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
  v12 = v47;
  v13 = &v49;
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
  v37 = 0LL;
  vLoadFontFileView(0LL, 0LL, a3, (unsigned int)v9, v12, v13, a5, v10, &v38, &v37, (struct FNTCHECKSUM *)&v41, 1, 0LL);
  v39 = v37;
  if ( v12 != v47 )
  {
    Win32FreePool(v12);
  }
  if ( v38 )
  {
    FontFile = PDEVOBJ::QueryFontFile((PDEVOBJ *)&v39, v38, 2u, 0, 0LL);
    v21 = FontFile;
    if ( FontFile )
    {
      if ( FontFile != -1 )
      {
        SessionState = W32GetSessionState(v20, v19);
        swprintf_s(
          Dst,
          0x1EuLL,
          L"REMOTE-%u",
          (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 24028LL)));
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( Dst[v23] );
        PFFMEMOBJ::PFFMEMOBJ(
          (PFFMEMOBJ *)v44,
          v21,
          Dst,
          v23 + 1,
          v9,
          a5,
          v10,
          v38,
          v37,
          0LL,
          *(struct PFT **)v42,
          0x20u,
          0x20u,
          (struct FNTCHECKSUM *)&v41,
          v45,
          (struct _UNIVERSAL_FONT_ID *)v36,
          0);
        v24 = v44[0];
        if ( v44[0] )
        {
          v25 = v36;
          v43 = 0LL;
          *v40 = 0;
          if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable(
                               (PFFMEMOBJ *)v44,
                               (char *)Dst,
                               v21,
                               (struct _UNIVERSAL_FONT_ID *)v25,
                               0LL) )
          {
            v28 = W32GetSessionState(v27, v26);
            SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v40, *(_QWORD *)(v28 + 96) + 4872LL);
            if ( (unsigned int)PFFOBJ::bAddHash((__int64 **)v44, 0)
              && (v30 = v23 + 1, v31 = v42, v36 = 0LL, !PUBLIC_PFTOBJ::pPFFGet(v42, Dst, v30, v9, a5, v10, &v36, 0))
              && (unsigned int)XDCOBJ::bAddRemoteFont(v46, v24) )
            {
              v32 = *(_QWORD *)v31;
              if ( (*((_DWORD *)v24 + 13) & 0x200) == 0 )
              {
                ++*(_DWORD *)(v32 + 32);
              }
              ++*(_DWORD *)(v32 + 28);
              v33 = v36;
              if ( *v36 )
              {
                *((_QWORD *)*v36 + 2) = v24;
              }
              *((_QWORD *)v24 + 1) = *v33;
              *((_QWORD *)v24 + 2) = 0LL;
              *v33 = v24;
              PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v44);
              v7 = 1;
            }
            else
            {
              PFFOBJ::vRemoveHash((PFFOBJ *)v44, v29);
            }
            SEMOBJ<17>::vUnlock((__int64 *)&v40, v34);
          }
        }
        PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v44);
      }
    }
  }
LABEL_31:
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>(&v43);
  return v7;
}
