/*
 * XREFs of UmfdLoadFontFileView
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 * Callees:
 *     ?bIsPathInSystemFontsDir@@YAHPEBG@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?FNTCacheValidateFntFileInfo@@YA?AW4FntFileInfoValidationResult@@PEAPEAUFONTFILEVIEW@@K@Z
 *     ?LookUpFNTCacheTable@@YAHKPEAGPEAK1PEAPEAUHDEV__@@1HPEAH3PEAPEAUFONTFILEVIEW@@KPEAUtagDESIGNVECTOR@@K@Z
 *     ?PutFntCacheDrvAndFileInfo@@YAXKPEAUHDEV__@@KPEAPEAUFONTFILEVIEW@@K@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 *     _UmfdLoadFontFileView_::_2_::_lambda_1_::operator()
 *     EngFntCacheFault
 */

char __fastcall UmfdLoadFontFileView(
        unsigned __int16 *a1,
        __int64 a2,
        struct FONTFILEVIEW **a3,
        __int64 a4,
        char a5,
        char a6,
        struct tagDESIGNVECTOR *a7,
        unsigned int a8,
        __int64 *a9,
        HDEV *a10,
        unsigned int *a11,
        int a12,
        int *a13)
{
  unsigned int v13; // edi
  char result; // al
  unsigned int v16; // ebx
  ULONG *v17; // r14
  int v18; // eax
  int v19; // edx
  int v20; // ecx
  int v21; // r13d
  int v22; // esi
  char v23; // di
  HDEV v24; // rax
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 i; // r8
  __int64 v28; // rcx
  int v29; // edx
  int v30; // ecx
  __int64 SessionState; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rsi
  char v37; // r15
  int v38; // esi
  int v39; // r14d
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned int j; // r14d
  int v44; // edx
  int v45; // edx
  int v46; // edx
  int v47; // eax
  unsigned int v48; // [rsp+78h] [rbp-59h] BYREF
  int v49; // [rsp+7Ch] [rbp-55h] BYREF
  int v50; // [rsp+80h] [rbp-51h] BYREF
  HDEV v51; // [rsp+88h] [rbp-49h] BYREF
  HDEV v52; // [rsp+90h] [rbp-41h] BYREF
  _QWORD v53[14]; // [rsp+98h] [rbp-39h] BYREF
  struct FONTFILEVIEW **v54; // [rsp+128h] [rbp+57h] BYREF
  unsigned int v55; // [rsp+130h] [rbp+5Fh] BYREF

  v55 = a4;
  v54 = a3;
  v13 = a2;
  result = UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)a1, a2, (__int64)a3, a4);
  v16 = 0;
  *a9 = 0LL;
  *a10 = 0LL;
  if ( result )
  {
    v17 = a11;
    v52 = 0LL;
    v48 = 0;
    v50 = 0;
    v49 = 0;
    v18 = LookUpFNTCacheTable(v13, a1, a11, a11 + 1, &v52, &v48, a12, &v49, &v50, v54, v55, a7, a8);
    v21 = v49;
    v22 = v18;
    result = (char)a13;
    if ( a13 )
    {
      *a13 = v49;
    }
    if ( !v50 )
    {
      v23 = 1;
      v24 = *(HDEV *)(*(_QWORD *)(W32GetSessionState(v20, v19) + 96) + 24152LL);
      v51 = v24;
      if ( v22 && v52 != v24 )
      {
        v22 = 0;
        EngFntCacheFault(*v17, 1u);
        *v17 = 0;
      }
      v26 = v55;
      for ( i = 0LL; (unsigned int)i < v55; v26 = v55 )
      {
        v28 = (unsigned int)i;
        i = (unsigned int)(i + 1);
        *((_DWORD *)v54[v28] + 16) = 0;
      }
      UmfdInsertFontFileViewForLookup(v54, v26, i, v25);
      SessionState = W32GetSessionState(v30, v29);
      v53[0] = &v51;
      v53[1] = &a7;
      v34 = *(_QWORD *)(SessionState + 96);
      v53[2] = &v55;
      v53[6] = v34 + 4872;
      v53[3] = &v54;
      v53[4] = &a5;
      v53[5] = &a6;
      if ( v22 )
      {
        if ( v48 == 1 || (v37 = 1, !a1) )
        {
          v37 = 0;
        }
        v38 = *v17;
        v39 = 0;
        if ( v21 && v37 )
        {
          v47 = FNTCacheValidateFntFileInfo((__int64)v54, v55, v32, v33);
          v39 = v47;
          if ( v47 == 1 )
          {
            v38 = 0;
          }
          else if ( v47 == 2 )
          {
            goto LABEL_10;
          }
        }
        v36 = UmfdLoadFontFileView_::_2_::_lambda_1_::operator()((__int64)v53, v37, v38);
        if ( v36 )
        {
          for ( j = 0; j < v55; ++j )
          {
            *((_BYTE *)v54[j] + 44) = 1;
            if ( !v37 )
            {
              LOBYTE(v40) = (unsigned int)bIsPathInSystemFontsDir(*((wchar_t **)v54[j] + 10), v40, v41, v42) != 0;
              *((_BYTE *)v54[j] + 45) = v40;
            }
          }
        }
        else
        {
          if ( v48 != 1 || !a1 )
          {
            v23 = 0;
          }
          if ( v21 && v23 )
          {
            v39 = FNTCacheValidateFntFileInfo((__int64)v54, v55, v41, v42);
          }
          if ( v39 == 2 )
          {
            goto LABEL_10;
          }
          v36 = UmfdLoadFontFileView_::_2_::_lambda_1_::operator()((__int64)v53, v23, 0);
        }
        if ( !v36 )
        {
LABEL_10:
          result = (char)a10;
          *a10 = 0LL;
          return result;
        }
      }
      else
      {
        v35 = UmfdLoadFontFileView_::_2_::_lambda_1_::operator()((__int64)v53, a1 != 0LL, *v17);
        v36 = v35;
        if ( !v35 )
        {
          goto LABEL_10;
        }
        v44 = *(_DWORD *)(v35 + 20);
        if ( v44 )
        {
          v45 = v44 - 1;
          if ( v45 )
          {
            v46 = v45 - 1;
            if ( v46 )
            {
              if ( v46 == 1 )
              {
                v16 = 4;
              }
            }
            else
            {
              v16 = 3;
            }
          }
          else
          {
            v16 = 2;
          }
        }
        else
        {
          v16 = 1;
        }
        PutFntCacheDrvAndFileInfo(*v17, v51, v16, v54, v55);
      }
      *a10 = v51;
      result = (char)a9;
      *a9 = v36;
    }
  }
  return result;
}
