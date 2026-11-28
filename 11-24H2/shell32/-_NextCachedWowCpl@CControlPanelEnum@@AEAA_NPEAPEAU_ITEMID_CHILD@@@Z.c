/*
 * XREFs of ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803ACA6C
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803AA410 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180323200 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180340B10 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AA030 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1803AD250 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_NextCachedWowCpl(HDPA *this, struct _ITEMID_CHILD **a2)
{
  char v4; // si
  char *Ptr; // r14
  const unsigned __int16 *v6; // r15
  const unsigned __int16 *bstrVal; // r14
  const unsigned __int16 *FileNameW; // rax
  char DoesPolicyAllow; // r14
  HDPA v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG v13; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 164) )
    CControlPanelEnum::_UpdateWowCache((CControlPanelEnum *)this);
  do
  {
    if ( *((_DWORD *)this + 40) >= *((_DWORD *)this + 38) )
      break;
    Ptr = (char *)DPA_GetPtr(this[18], *((int *)this + 40));
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, Ptr + 36);
    IDControlCreate(
      pszPath,
      -*((_DWORD *)Ptr + 6),
      (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 7) + 36],
      (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 8) + 36],
      1,
      a2);
    if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
      goto LABEL_13;
    v6 = (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 7)];
    bstrVal = 0LL;
    memset(&v13, 0, sizeof(v13));
    v13.vt = 0;
    v12 = 0LL;
    if ( (**(int (__fastcall ***)(HDPA, GUID *, __int64 *))this[6])(
           this[6],
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v12) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, VARIANTARG *))(*(_QWORD *)v12 + 136LL))(
             v12,
             *a2,
             &PKEY_ApplicationName,
             &v13) >= 0 )
        bstrVal = v13.bstrVal;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    FileNameW = PathFindFileNameW(pszPath);
    DoesPolicyAllow = CPL_DoesPolicyAllow(v6 + 18, FileNameW, bstrVal);
    if ( !DoesPolicyAllow )
    {
      ILFree((LPITEMIDLIST)*a2);
      *a2 = 0LL;
    }
    ATL::CComVariant::Clear(&v13);
    if ( DoesPolicyAllow )
    {
LABEL_13:
      LODWORD(v12) = 0;
      v10 = this[6];
      if ( v10
        && (*(int (__fastcall **)(HDPA, _QWORD, __int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             *a2,
             0x100000LL,
             0LL,
             &v12) >= 0
        && (v12 & 0x100000) != 0 )
      {
        ILFree((LPITEMIDLIST)*a2);
        *a2 = 0LL;
      }
      else
      {
        v4 = 1;
      }
    }
    ++*((_DWORD *)this + 40);
  }
  while ( !v4 );
  return v4;
}
