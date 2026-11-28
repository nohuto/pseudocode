/*
 * XREFs of ?Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180561D80
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x1805623C8 (-_LoadTypeLib@CAccessible@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::Invoke(
        CAccessible *this,
        unsigned int a2,
        struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  __int64 v10; // rcx

  v10 = *((_QWORD *)this + 5);
  if ( v10 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 48LL))(v10, a2, a3);
  if ( !_(&GUID_NULL, a3) )
    return 2147614721LL;
  if ( (unsigned int)CAccessible::_LoadTypeLib(this) )
    return (*(__int64 (__fastcall **)(_QWORD, CAccessible *, _QWORD, _QWORD, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             this,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return 2147500037LL;
}
