/*
 * XREFs of IoRevokeHandlesForProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExEnumHandleTable
 *     IopGetDevicePDO
 *     memset_0
 *     ObDereferenceProcessHandleTable
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByNameEx
 *     ObReferenceProcessHandleTable
 *     PnpDisableUserModeNotifications
 *     PsGetCurrentSilo
 *     PsIsProcessAppContainer
 */

__int64 __fastcall IoRevokeHandlesForProcess(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  unsigned int *v5; // rsi
  unsigned int v6; // edi
  struct _LIST_ENTRY *DevicePDO; // rax
  struct _LIST_ENTRY *v8; // rsi
  PVOID Object[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+6Ch] [rbp-94h]
  __int128 v15; // [rsp+70h] [rbp-90h]
  _DWORD v16[4]; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+90h] [rbp-70h]
  int v18; // [rsp+A0h] [rbp-60h]
  void *v19; // [rsp+A8h] [rbp-58h]
  __int128 v20; // [rsp+120h] [rbp+20h]
  __int128 v21; // [rsp+130h] [rbp+30h]
  PESILO CurrentSilo; // [rsp+140h] [rbp+40h]
  __int64 v23; // [rsp+190h] [rbp+90h] BYREF

  v14 = 0;
  v10[1] = 0;
  if ( !PsIsProcessAppContainer((__int64)a2) )
  {
    return 0LL;
  }
  v5 = (unsigned int *)ObReferenceProcessHandleTable(a2);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  memset_0(v16, 0, 0xE0uLL);
  v11 = 0LL;
  v10[0] = 48;
  v20 = 0LL;
  v13 = 576;
  v12 = a1;
  LOWORD(v20) = 40;
  v15 = 0LL;
  v16[0] = 14680072;
  v18 = 1;
  v21 = 0LL;
  CurrentSilo = (PESILO)1;
  CurrentSilo = PsGetCurrentSilo();
  v6 = ObOpenObjectByNameEx(
         (__int64)v10,
         (struct _OBJECT_TYPE *)IoFileObjectType,
         0,
         0LL,
         0,
         (__int64)v16,
         CurrentSilo,
         &v23);
  if ( v18 == -1096154543 )
  {
    v6 = v17;
    if ( v17 >= 0 )
    {
      Object[0] = v19;
      Object[1] = a2;
      ExEnumHandleTable(
        v5,
        (char (__fastcall *)(__int64, __int64 *, __int64, __int64))IopCheckHandleForRevocation,
        (__int64 *)Object,
        0LL);
      DevicePDO = (struct _LIST_ENTRY *)IopGetDevicePDO((__int64)Object[0]);
      v8 = DevicePDO;
      if ( DevicePDO )
      {
        PnpDisableUserModeNotifications(DevicePDO, (__int64)a2);
        ObfDereferenceObjectWithTag(v8, 'tlfD');
      }
      ObfDereferenceObjectWithTag(Object[0], 'tlfD');
    }
  }
  ObDereferenceProcessHandleTable(a2);
  return v6;
}
