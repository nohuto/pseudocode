/*
 * XREFs of ?GetUnmarshalClass@CMarshalByValue@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x180337D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMarshalByValue::GetUnmarshalClass(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        struct _GUID *a7)
{
  *a7 = GUID_NULL;
  if ( (*(unsigned __int8 (__fastcall **)(CMarshalByValue *, _QWORD, void *))(*(_QWORD *)this + 112LL))(this, a4, a3) )
    return (*(__int64 (__fastcall **)(CMarshalByValue *, struct _GUID *))(*(_QWORD *)this + 72LL))(this, a7);
  else
    return 2147500033LL;
}
