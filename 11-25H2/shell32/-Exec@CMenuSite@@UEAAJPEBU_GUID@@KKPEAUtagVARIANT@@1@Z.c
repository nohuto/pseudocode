/*
 * XREFs of ?Exec@CMenuSite@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18056E830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::Exec(
        CMenuSite *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  return MayExecForward(*((_QWORD *)this + 7), 0xFFFFFFFFLL, a2, a3, a4, a5, a6);
}
