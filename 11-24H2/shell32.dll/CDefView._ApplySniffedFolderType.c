/*
 * XREFs of ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 * Callees:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_ApplySniffedFolderType(CDefView *this)
{
  _QWORD *v1; // rdi
  __m128i v3; // xmm6
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct IUnknown *v7; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  struct IUnknown *v9; // rcx
  __int64 (__fastcall *v10)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **); // rax
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // [rsp+38h] [rbp-9h] BYREF
  GUID pguid; // [rsp+40h] [rbp-1h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp+Fh] BYREF
  PROPVARIANT propvar; // [rsp+60h] [rbp+1Fh] BYREF

  *((_DWORD *)this + 131) = 1;
  v14 = 0;
  v1 = (_QWORD *)((char *)this + 504);
  v3 = *(__m128i *)((char *)this + 504);
  memset(&propvar, 0, sizeof(propvar));
  if ( !*((_BYTE *)this + 520) )
  {
    v4 = *((_QWORD *)this + 164);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             0LL,
             &PKEY_FolderType,
             &propvar,
             &v14) >= 0 )
      {
        pguid = 0LL;
        if ( v14 && PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
          {
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
          }
          if ( v5 )
          {
            v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&FOLDERTYPEID_Invalid.Data1;
            if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 )
            {
              v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
            }
            if ( v6 )
            {
              *((_BYTE *)this + 520) = 1;
              v7 = (struct IUnknown *)*((_QWORD *)this + 116);
              if ( v7 )
              {
                QueryInterface = v7->lpVtbl[1].QueryInterface;
                if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
                {
                  CBaseShellFolderViewCB::MessageSFVCB(v7, 95LL, &pguid, 0LL);
                }
                else
                {
                  ((void (__fastcall *)(struct IUnknown *, __int64, GUID *))QueryInterface)(v7, 95LL, &pguid);
                }
              }
              v9 = (struct IUnknown *)*((_QWORD *)this + 116);
              *(_OWORD *)v16 = *(_OWORD *)v1;
              if ( v9 )
              {
                v10 = (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v9->lpVtbl[1].QueryInterface;
                v11 = v10 == CBaseShellFolderViewCB::MessageSFVCB
                    ? CBaseShellFolderViewCB::MessageSFVCB(v9, 94LL, 0LL, (unsigned __int16 **)v16)
                    : v10(v9, 94LL, 0LL, (unsigned __int16 **)v16);
                if ( v11 >= 0 && !_(v1, v16) )
                {
                  v13 = *((_QWORD *)this + 173);
                  *(_OWORD *)v1 = *(_OWORD *)v16;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 296LL))(v13);
                }
              }
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  v12 = *v1 - v3.m128i_i64[0];
  if ( *v1 == v3.m128i_i64[0] )
  {
    v12 = v1[1] - _mm_srli_si128(v3, 8).m128i_u64[0];
  }
  if ( v12 || !*((_DWORD *)this + 133) )
  {
    CDefView::_FireFolderTypeKnownEvent(this);
  }
}
