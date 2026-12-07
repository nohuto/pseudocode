/*
 * XREFs of ?_SaveExpandedState@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OpenExpandedState@@YAJKPEAPEAUIStream@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProperTreeHost::_SaveExpandedState(CProperTreeHost *this)
{
  int v2; // ebx
  __int64 *v3; // r15
  __int64 v4; // rcx
  int i; // esi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, IShellItem *, __int64, __int64 *); // rbx
  __int64 v11; // rcx
  IShellItem *v12; // rcx
  IShellItem *v13; // rcx
  __int64 v14; // rcx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *((_BYTE *)this + 426) )
  {
    v3 = (__int64 *)((char *)this + 496);
    v4 = *((_QWORD *)this + 62);
    if ( v4 )
    {
      v17 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v17) >= 0 )
      {
        for ( i = v17 - 1; i >= 0; --i )
        {
          psi = 0LL;
          v7 = *v3;
          v8 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*v3 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          if ( ((int (__fastcall *)(__int64, _QWORD, GUID *, IShellItem **))v8)(
                 v7,
                 (unsigned int)i,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &psi) >= 0 )
          {
            v19 = 0LL;
            v9 = *((_QWORD *)this + 52);
            v10 = *(int (__fastcall **)(__int64, IShellItem *, __int64, __int64 *))(*(_QWORD *)v9 + 144LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( v10(v9, psi, 5LL, &v19) >= 0 )
            {
              v18 = 0;
              if ( (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**((_QWORD **)this + 52) + 96LL))(
                     *((_QWORD *)this + 52),
                     psi,
                     2LL,
                     &v18) >= 0 )
              {
                propvar.vt = 11;
                if ( v18 == 2 )
                {
                  propvar.iVal = -1;
                }
                else
                {
                  propvar.iVal = 0;
                }
                SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
              }
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &PKEY_DescriptionID, &propvar);
            v11 = v19;
            if ( v19 )
            {
              v19 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
          }
          v12 = psi;
          if ( psi )
          {
            psi = 0LL;
            ((void (__fastcall *)(IShellItem *))v12->lpVtbl->Release)(v12);
          }
        }
        v20 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v3,
               &v20);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
          v2 = OpenExpandedState(0x1001u, (struct IStream **)&psi);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v20 + 48LL))(v20, psi, 1LL);
          }
          v13 = psi;
          if ( psi )
          {
            psi = 0LL;
            ((void (__fastcall *)(IShellItem *))v13->lpVtbl->Release)(v13);
          }
        }
        v14 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
  }
  return (unsigned int)v2;
}
