/*
 * XREFs of ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x18046C854
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x18044AD08 (-GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_FillColumnsFromPropString(
        CListViewHost *this,
        const unsigned __int16 *a2,
        unsigned int *const a3,
        int *const a4,
        unsigned int *a5)
{
  __int64 v6; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  HRESULT v13; // [rsp+30h] [rbp-51h]
  struct IPropertyDescription *v15; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-31h] BYREF
  int v18; // [rsp+60h] [rbp-21h]
  __int128 v19; // [rsp+68h] [rbp-19h] BYREF
  int v20; // [rsp+78h] [rbp-9h]

  v6 = 0LL;
  ppv = 0LL;
  v13 = PSGetPropertyDescriptionListFromString(a2, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v15 = 0LL;
    v9 = 0;
    if ( *a5 )
    {
      do
      {
        v10 = v9++;
        if ( (*(unsigned int (__fastcall **)(void *, __int64, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v10,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v15) )
        {
          break;
        }
        v18 = 0;
        v17 = 0LL;
        if ( ((int (__fastcall *)(struct IPropertyDescription *, __int128 *))v15->lpVtbl->GetPropertyKey)(v15, &v17) >= 0 )
        {
          v11 = *((_QWORD *)this + 131);
          v20 = 0;
          v19 = 0LL;
          (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(*(_QWORD *)v11 + 224LL))(v11, &v17, &v19);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**((_QWORD **)this + 131) + 216LL))(
                 *((_QWORD *)this + 131),
                 0LL,
                 &v19,
                 &a3[v6]) >= 0 )
          {
            if ( a4 )
              GetListViewFlagsFromPropertyDescription(v15, 15728640, &a4[v6]);
            v6 = (unsigned int)(v6 + 1);
          }
        }
        ((void (__fastcall *)(struct IPropertyDescription *))v15->lpVtbl->Release)(v15);
      }
      while ( (unsigned int)v6 < *a5 );
      v8 = v13;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v6;
  return v8;
}
