/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     StringCopyWorkerW
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  unsigned __int16 v5; // dx
  int UIFileFromResources; // ebx
  int v7; // r14d
  DWORD v8; // esi
  unsigned __int64 v9; // r12
  WCHAR *v10; // rax
  const WCHAR *v11; // rdi
  __int64 v12; // rsi
  BYTE *v13; // r14
  PWSTR v14; // rax
  size_t *v15; // r8
  PWSTR v16; // r11
  size_t v17; // rdx
  wchar_t *v18; // rcx
  IStream *v19; // rsi
  _QWORD *v20; // rax
  void *v21; // rdi
  int v22; // ecx
  void (*Release)(void); // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdx
  char *v28; // rcx
  __int64 v29; // r8
  signed __int64 v30; // rbx
  __int16 v31; // ax
  char *v32; // rax
  size_t v33; // [rsp+20h] [rbp-50h]
  LPCWSTR lpString; // [rsp+30h] [rbp-40h] BYREF
  void **ppv; // [rsp+38h] [rbp-38h]
  int v36; // [rsp+40h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+48h] [rbp-28h] BYREF
  __int64 v38; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v40; // [rsp+60h] [rbp-10h]

  ppv = (void **)a3;
  *a3 = 0LL;
  v36 = 1;
  v38 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v38) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v38 + 24LL))(v38, &v36);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v5 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v5 = 12;
      break;
    case 2:
      v5 = 27;
      break;
    case 3:
      v5 = 28;
      break;
    case 4:
      v5 = 49;
      break;
    case 5:
      v5 = 46;
      break;
  }
  lpString = 0LL;
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v5, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v7 = lstrlenW(lpString);
    pstm = 0LL;
    UIFileFromResources = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))a2->lpVtbl->QueryInterface)(
                            a2,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            &pstm);
    if ( UIFileFromResources >= 0 )
    {
      pui.QuadPart = 0LL;
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v8 = pui.LowPart >> 1;
        v9 = (pui.LowPart >> 1) + v7;
        v40 = 0LL;
        if ( is_mul_ok(v9, 2uLL) )
        {
          v10 = (WCHAR *)LocalAlloc(0x40u, 2LL * ((pui.LowPart >> 1) + v7));
          v11 = v10;
          if ( v10 )
          {
            v12 = v8 - 1;
            if ( (unsigned int)v12 >= (unsigned int)v9 )
            {
              v12 = (unsigned int)v9;
            }
            UIFileFromResources = IStream_Read(pstm, v10, 2 * v12);
            v13 = (BYTE *)v11;
            if ( UIFileFromResources >= 0 )
            {
              v14 = StrRStrIW(v11, &v11[v12], L"</duixml>");
              v16 = v14;
              if ( v14 )
              {
                v12 = v14 - v11;
              }
              v17 = (unsigned int)(v9 - v12);
              v18 = (wchar_t *)&v11[(unsigned int)v12];
              if ( (_DWORD)v9 != (_DWORD)v12 )
              {
                if ( v17 > 0x7FFFFFFF )
                {
                  *v18 = 0;
                }
                else
                {
                  StringCopyWorkerW(v18, v17, v15, lpString, v33);
                }
              }
              if ( v16 && v9 - 1 <= 0x7FFFFFFE )
              {
                v25 = v9;
                do
                {
                  if ( !*v11 )
                  {
                    break;
                  }
                  ++v11;
                  --v25;
                }
                while ( v25 );
                v26 = v25 ? v9 - v25 : 0LL;
                if ( v25 )
                {
                  v27 = v9 - v26;
                  v28 = (char *)&v13[2 * v26];
                  if ( v9 != v26 )
                  {
                    v29 = 2147483646LL;
                    v30 = (char *)L"</duixml>" - v28;
                    do
                    {
                      if ( !v29 )
                      {
                        break;
                      }
                      v31 = *(_WORD *)&v28[v30];
                      if ( !v31 )
                      {
                        break;
                      }
                      *(_WORD *)v28 = v31;
                      v28 += 2;
                      --v29;
                      --v27;
                    }
                    while ( v27 );
                  }
                  v32 = v28 - 2;
                  if ( v27 )
                  {
                    v32 = v28;
                  }
                  *(_WORD *)v32 = 0;
                }
              }
              v19 = SHCreateMemStream(v13, 2 * (int)v9);
              if ( v19 )
              {
                v20 = operator new(0x20uLL);
                v21 = v20;
                v40 = v20;
                if ( v20 )
                {
                  v22 = v36;
                  *v20 = &CStreamWithLayoutType::`vftable'{for `IStream'};
                  v20[1] = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
                  *((_DWORD *)v20 + 4) = 1;
                  *((_DWORD *)v20 + 5) = v22;
                  v20[3] = v19;
                  ((void (__fastcall *)(IStream *))v19->lpVtbl->AddRef)(v19);
                }
                else
                {
                  v21 = 0LL;
                }
                if ( v21 )
                {
                  UIFileFromResources = QISearch(
                                          v21,
                                          &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          ppv);
                  CStreamWithLayoutType::Release((CStreamWithLayoutType *)v21);
                }
                else
                {
                  UIFileFromResources = -2147024882;
                }
                ((void (__fastcall *)(IStream *))v19->lpVtbl->Release)(v19);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
            }
            LocalFree(v13);
          }
          else
          {
            UIFileFromResources = -2147024882;
          }
        }
        else
        {
          UIFileFromResources = -2147024362;
        }
      }
      Release = (void (*)(void))pstm->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
      {
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)pstm);
      }
      else
      {
        Release();
      }
    }
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)UIFileFromResources;
}
