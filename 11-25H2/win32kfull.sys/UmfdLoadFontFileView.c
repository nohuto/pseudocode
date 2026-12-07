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
        unsigned int a4,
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
  __int16 v16; // bx
  ULONG *v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r13d
  int v22; // esi
  char v23; // di
  HDEV v24; // rax
  __int64 v25; // rdx
  unsigned int i; // r8d
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 SessionState; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rsi
  char v34; // r15
  int v35; // esi
  int v36; // r14d
  __int64 v37; // rdx
  unsigned int j; // r14d
  int v39; // edx
  int v40; // edx
  int v41; // edx
  int v42; // eax
  unsigned int v43; // [rsp+78h] [rbp-59h] BYREF
  int v44; // [rsp+7Ch] [rbp-55h] BYREF
  int v45; // [rsp+80h] [rbp-51h] BYREF
  HDEV v46; // [rsp+88h] [rbp-49h] BYREF
  HDEV v47; // [rsp+90h] [rbp-41h] BYREF
  _QWORD v48[14]; // [rsp+98h] [rbp-39h] BYREF
  struct FONTFILEVIEW **v49; // [rsp+128h] [rbp+57h] BYREF
  unsigned int v50; // [rsp+130h] [rbp+5Fh] BYREF

  v50 = a4;
  v49 = a3;
  v13 = a2;
  result = UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)a1, a2);
  v16 = 0;
  *a9 = 0LL;
  *a10 = 0LL;
  if ( result )
  {
    v17 = a11;
    v47 = 0LL;
    v43 = 0;
    v45 = 0;
    v44 = 0;
    v18 = LookUpFNTCacheTable(v13, a1, a11, a11 + 1, &v47, &v43, a12, &v44, &v45, v49, v50, a7, a8);
    v21 = v44;
    v22 = v18;
    result = (char)a13;
    if ( a13 )
    {
      *a13 = v44;
    }
    if ( !v45 )
    {
      v23 = 1;
      v24 = *(HDEV *)(*(_QWORD *)(W32GetSessionState(v20, v19) + 96) + 24152LL);
      v46 = v24;
      if ( v22 && v47 != v24 )
      {
        v22 = 0;
        EngFntCacheFault(*v17, 1u);
        *v17 = 0;
      }
      v25 = v50;
      for ( i = 0; i < v50; v25 = v50 )
      {
        v27 = i++;
        *((_DWORD *)v49[v27] + 16) = 0;
      }
      UmfdInsertFontFileViewForLookup(v49, v25);
      SessionState = W32GetSessionState(v29, v28);
      v48[0] = &v46;
      v48[1] = &a7;
      v31 = *(_QWORD *)(SessionState + 96);
      v48[2] = &v50;
      v48[6] = v31 + 4872;
      v48[3] = &v49;
      v48[4] = &a5;
      v48[5] = &a6;
      if ( v22 )
      {
        if ( v43 == 1 || (v34 = 1, !a1) )
        {
          v34 = 0;
        }
        v35 = *v17;
        v36 = 0;
        if ( v21 && v34 )
        {
          v42 = FNTCacheValidateFntFileInfo((__int64)v49, v50);
          v36 = v42;
          if ( v42 == 1 )
          {
            v35 = 0;
          }
          else if ( v42 == 2 )
          {
            goto LABEL_10;
          }
        }
        v33 = UmfdLoadFontFileView_::_2_::_lambda_1_::operator()((__int64)v48, v34, v35);
        if ( v33 )
        {
          for ( j = 0; j < v50; ++j )
          {
            *((_BYTE *)v49[j] + 44) = 1;
            if ( !v34 )
            {
              LOBYTE(v37) = (unsigned int)bIsPathInSystemFontsDir(*((wchar_t **)v49[j] + 10), v37) != 0;
              *((_BYTE *)v49[j] + 45) = v37;
            }
          }
        }
        else
        {
          if ( v43 != 1 || !a1 )
          {
            v23 = 0;
          }
          if ( v21 && v23 )
          {
            v36 = FNTCacheValidateFntFileInfo((__int64)v49, v50);
          }
          if ( v36 == 2 )
          {
            goto LABEL_10;
          }
          v33 = UmfdLoadFontFileView_::_2_::_lambda_1_::operator()((__int64)v48, v23, 0);
        }
        if ( !v33 )
        {
LABEL_10:
          result = (char)a10;
          *a10 = 0LL;
          return result;
        }
      }
      else
      {
        v32 = UmfdLoadFontFileView_::_2_::_lambda_1_::operator()((__int64)v48, a1 != 0LL, *v17);
        v33 = v32;
        if ( !v32 )
        {
          goto LABEL_10;
        }
        v39 = *(_DWORD *)(v32 + 20);
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              if ( v41 == 1 )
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
        PutFntCacheDrvAndFileInfo(*v17, v46, v16, v49, v50);
      }
      *a10 = v46;
      result = (char)a9;
      *a9 = v33;
    }
  }
  return result;
}
