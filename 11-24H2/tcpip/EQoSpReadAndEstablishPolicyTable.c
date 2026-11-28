/*
 * XREFs of EQoSpReadAndEstablishPolicyTable @ 0x14026204C
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x140141D44 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x140128B20 (EQoSCleanupPolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x140133D70 (EQoSpMergePolicyTableList.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     WPP_SF__sid_d @ 0x140170070 (WPP_SF__sid_d.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x140257514 (EQoSOpenMachinePolicyRootKey.c)
 *     EQoSProcessQoSPolicies @ 0x1402621D0 (EQoSProcessQoSPolicies.c)
 *     EQoSOpenUserPolicyRootKey @ 0x14026253C (EQoSOpenUserPolicyRootKey.c)
 */

__int64 __fastcall EQoSpReadAndEstablishPolicyTable(PSID Sid1)
{
  NTSTATUS v2; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+38h] BYREF

  Handle = 0LL;
  v6 = 0LL;
  P[1] = P;
  P[0] = P;
  if ( Sid1 )
  {
    v2 = EQoSOpenUserPolicyRootKey(Sid1, L"\\Registry\\User\\%s\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS", &Handle);
    if ( v2 >= 0 )
      goto LABEL_3;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF__sid_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x15u,
        (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
        (char *)Sid1,
        v2);
    }
  }
  else
  {
    v2 = EQoSOpenMachinePolicyRootKey(&Handle);
    if ( v2 >= 0 )
    {
LABEL_3:
      v2 = EQoSProcessQoSPolicies(Handle, (__int64)P, (__int64)&v6);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
            v2);
        }
      }
      else
      {
        EQoSpMergePolicyTableList(Sid1, (__int64)P, (unsigned int *)&v6);
      }
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
        v2);
    }
  }
  EQoSpMergePolicyTableList(Sid1, 0LL, (unsigned int *)&v6);
  if ( v2 == -1073741772 || v2 == -1073741766 )
    v2 = 0;
LABEL_5:
  if ( Handle )
    ZwClose(Handle);
  while ( P[0] != P )
    EQoSCleanupPolicyTable((_QWORD *)P[0]);
  return (unsigned int)v2;
}
