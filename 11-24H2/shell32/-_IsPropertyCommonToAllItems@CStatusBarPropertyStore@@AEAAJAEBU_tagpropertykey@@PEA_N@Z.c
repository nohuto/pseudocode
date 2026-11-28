/*
 * XREFs of ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x180048148
 * Callers:
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180048060 (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStatusBarPropertyStore::_IsPropertyCommonToAllItems(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        bool *a3)
{
  int v4; // ebx
  unsigned int v5; // eax
  unsigned int i; // edi
  __int64 v7; // rax
  unsigned int v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+58h] [rbp-18h]

  *a3 = 0;
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 40LL))(
         *((_QWORD *)this + 6),
         &PKEY_PropList_PreviewDetails,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v11);
  if ( v4 >= 0 )
  {
    v9 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      if ( v9 )
      {
        for ( i = 0; i < v5; ++i )
        {
          v10 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 i,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v10);
          if ( v4 >= 0 )
          {
            v12 = 0LL;
            v13 = 0;
            v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 24LL))(v10, &v12);
            if ( v4 >= 0 && v13 == 12 )
            {
              v7 = v12 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
              if ( (_QWORD)v12 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
                v7 = *((_QWORD *)&v12 + 1) - *(_QWORD *)PKEY_Size.fmtid.Data4;
              if ( !v7 )
              {
                *a3 = 1;
                if ( v10 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
                break;
              }
            }
          }
          if ( v10 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          v5 = v9;
        }
      }
    }
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v4;
}
