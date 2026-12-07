/*
 * XREFs of EQoSpReadAndEstablishPolicyTable
 * Callers:
 *     EQoSpProcessPolicyChange
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSOpenMachinePolicyRootKey
 *     EQoSOpenUserPolicyRootKey
 *     EQoSpMergePolicyTableList
 *     EQoSProcessQoSPolicies
 *     WPP_SF__sid_d
 *     WPP_SF_d
 */

__int64 __fastcall EQoSpReadAndEstablishPolicyTable(PSID Sid1, __int64 a2, int a3)
{
  int v6; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  Handle = 0LL;
  v10 = 0LL;
  P[1] = P;
  P[0] = P;
  if ( Sid1 )
  {
    v6 = EQoSOpenUserPolicyRootKey(Sid1, L"\\Registry\\User\\%s\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS", &Handle);
    if ( v6 >= 0 )
    {
      goto LABEL_3;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF__sid_d(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids,
        (char *)Sid1,
        v6);
    }
  }
  else
  {
    v6 = EQoSOpenMachinePolicyRootKey(&Handle);
    if ( v6 >= 0 )
    {
LABEL_3:
      v6 = EQoSProcessQoSPolicies(Handle, Sid1, a2, a3, P, &v10);
      if ( v6 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids, v6);
        }
      }
      else
      {
        EQoSpMergePolicyTableList(Sid1, (__int64)P, (unsigned int *)&v10);
      }
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids, v6);
    }
  }
  EQoSpMergePolicyTableList(Sid1, 0LL, (unsigned int *)&v10);
  if ( v6 == -1073741772 || v6 == -1073741766 )
  {
    v6 = 0;
  }
LABEL_5:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  while ( P[0] != P )
  {
    EQoSCleanupPolicyTable((_QWORD *)P[0], &v10);
  }
  return (unsigned int)v6;
}
