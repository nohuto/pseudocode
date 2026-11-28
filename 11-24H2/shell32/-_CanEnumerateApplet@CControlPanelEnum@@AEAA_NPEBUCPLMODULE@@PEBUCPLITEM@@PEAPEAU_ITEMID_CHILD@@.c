/*
 * XREFs of ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AAD34
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803ACCCC (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180323200 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180340B10 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AA030 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_CanEnumerateApplet(
        CControlPanelEnum *this,
        const WCHAR *a2,
        const unsigned __int16 **a3,
        struct _ITEMID_CHILD **a4)
{
  char DoesPolicyAllow; // bl
  const unsigned __int16 *v8; // rsi
  const unsigned __int16 *v9; // r12
  const unsigned __int16 *FileNameW; // rax
  const unsigned __int16 *v11; // r15
  const unsigned __int16 *v12; // r8
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  VARIANTARG v15; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  DoesPolicyAllow = 0;
  if ( !a2 || !a3 )
    return DoesPolicyAllow;
  v8 = *a3;
  v9 = a2 + 16;
  FileNameW = PathFindFileNameW(a2 + 16);
  v11 = FileNameW;
  if ( !*((_QWORD *)this + 6) )
    return CPL_DoesPolicyAllow(v8, FileNameW, 0LL);
  IDControlCreate(v9, -*((_DWORD *)a3 + 12), v8, a3[1], 0, a4);
  v16 = 0;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
  {
    DoesPolicyAllow = 1;
LABEL_12:
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           *a4,
           0x100000LL,
           0LL,
           &v16) >= 0
      && (v16 & 0x100000) != 0 )
    {
      ILFree((LPITEMIDLIST)*a4);
      *a4 = 0LL;
      return 0;
    }
    return DoesPolicyAllow;
  }
  v14 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v14) >= 0 )
  {
    memset(&v15, 0, sizeof(v15));
    v15.vt = 0;
    v12 = (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v14 + 136LL))(
            v14,
            *a4,
            &PKEY_ApplicationName,
            &v15) < 0
        ? 0LL
        : (const unsigned __int16 *)v15.llVal;
    DoesPolicyAllow = CPL_DoesPolicyAllow(v8, v11, v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    ATL::CComVariant::Clear(&v15);
    if ( DoesPolicyAllow )
      goto LABEL_12;
  }
  return DoesPolicyAllow;
}
