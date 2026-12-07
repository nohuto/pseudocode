/*
 * XREFs of ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 * Callers:
 *     ?ndisCmAssignCompartmentHandleToCmState@@YAXPEAU_NDIS_CM_STATE@@PEAX@Z
 *     ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindCompartmentBlockByGuid@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@PEBU_GUID@@@Z
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisIfReferenceCompartmentForUser(
        struct _GUID *a1,
        unsigned int a2,
        struct _NDIS_IF_COMPARTMENT_BLOCK **a3)
{
  int v6; // ebx
  KIRQL v7; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v8; // rcx
  KIRQL v9; // r10
  int v10; // eax
  struct _NDIS_IF_COMPARTMENT_BLOCK *v12; // rax
  __int64 v13; // [rsp+28h] [rbp-30h]

  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x31u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a2);
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v8 = *a3;
  v9 = v7;
  if ( !*a3 )
  {
    v12 = a1 ? ndisIfFindCompartmentBlockByGuid(a1) : ndisIfFindCompartmentBlock(a2);
    v8 = v12;
    if ( !v12 )
    {
      v6 = -1073741772;
      KeReleaseSpinLock(&ndisIfListLock, v9);
LABEL_13:
      *a3 = 0LL;
      goto LABEL_8;
    }
  }
  if ( (*((_DWORD *)v8 + 10) & 1) != 0 || (v10 = *((_DWORD *)v8 + 12), v10 == 0x7FFFFFFF) )
  {
    v6 = -1073741811;
  }
  else
  {
    *((_DWORD *)v8 + 12) = v10 + 1;
    *a3 = v8;
  }
  KeReleaseSpinLock(&ndisIfListLock, v9);
  if ( v6 < 0 )
  {
    goto LABEL_13;
  }
LABEL_8:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v13) = v6;
    WPP_RECORDER_SF_Lq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x32u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v13,
      a3);
  }
  return (unsigned int)v6;
}
