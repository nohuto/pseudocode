/*
 * XREFs of AcpiPccEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     AcpiDiagTracePccEjectSubspace
 *     AcpiInterfaceDereference
 *     ACPIInternalGetDeviceExtension
 *     AcpiPccIsCommandCompleteSet
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateSciRefCount
 */

__int64 __fastcall AcpiPccEjectInterface(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  char v4; // r12
  KIRQL CurrentIrql; // al
  __int64 v6; // rdi
  int v7; // r14d
  __int64 DeviceExtension; // rax
  __int64 v9; // rbp
  char v10; // r15
  int v11; // esi
  unsigned int v12; // edi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rax
  int v21; // ecx
  KIRQL v23; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v6 = *(_QWORD *)(a2 + 184);
  v23 = CurrentIrql;
  v7 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  LODWORD(v9) = -2;
  v10 = -2;
  v11 = 1;
  if ( *(_WORD *)(v6 + 16) < 0x80u )
  {
    v12 = -1073741811;
    goto LABEL_41;
  }
  if ( !*(_WORD *)(v6 + 18) )
  {
    v12 = -1073741811;
    v11 = 2;
    goto LABEL_41;
  }
  v13 = *(_QWORD *)(v6 + 24);
  v9 = *(unsigned int *)(v13 + 32);
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x24u) && (_DWORD)v9 == -1 )
  {
    v14 = AcpiPccLegacySubspace;
  }
  else
  {
    if ( (unsigned int)v9 >= AcpiPccSubspaceCount )
    {
LABEL_40:
      v11 = 3;
      v12 = -1073741637;
      goto LABEL_41;
    }
    v14 = AcpiPccSubspaces + 824 * v9;
  }
  if ( !v14 )
  {
    goto LABEL_40;
  }
  v10 = *(_BYTE *)v14;
  if ( *(_BYTE *)v14 == 0xFF )
  {
    v15 = *(_QWORD *)(v14 + 56);
    v16 = *(_DWORD *)(v15 + 16);
    *(_DWORD *)(v14 + 20) = v16;
    if ( v16 < 0x1F4 )
    {
      v16 = 500;
    }
    *(_DWORD *)(v14 + 24) = v16;
    v17 = *(_DWORD *)(v15 + 20);
    if ( v17 )
    {
      *(_DWORD *)(v14 + 28) = 0x1E8480 / v17;
    }
    if ( (*(_BYTE *)(v15 + 8) & 1) != 0 )
    {
      *(_DWORD *)(v14 + 8) |= 1u;
    }
  }
  if ( *(_QWORD *)(v13 + 40) && (*(_DWORD *)(v14 + 8) & 1) == 0 )
  {
    v12 = -1073741637;
LABEL_21:
    v11 = 4;
    goto LABEL_36;
  }
  AcpiPccLockSubspace(v14, &v23);
  v4 = 1;
  v18 = *(_DWORD *)(v14 + 8) & 0x1E;
  if ( v18 != 4 )
  {
    v11 = 5;
    v12 = v18 < 4 ? -1073741823 : -1073740024;
    goto LABEL_36;
  }
  if ( !*(_QWORD *)(v13 + 40) && *(_DWORD *)(v14 + 16) == 2 )
  {
    v12 = -1073741811;
    goto LABEL_21;
  }
  if ( (unsigned __int8)(*(_BYTE *)v14 - 1) <= 2u )
  {
    if ( AcpiPccIsCommandCompleteSet((unsigned __int8 *)v14) )
    {
LABEL_30:
      if ( *(_DWORD *)(v14 + 16) != 2 )
      {
        AcpiPccUpdateCommandCompleteStatus(v14);
      }
      v19 = *(_DWORD *)(v14 + 8) & 0xFFFFFFE1 | 6;
      *(_DWORD *)(v14 + 8) = v19;
      if ( (v19 & 1) != 0 )
      {
        v20 = *(_QWORD *)(v13 + 40);
        if ( v20 )
        {
          *(_QWORD *)(v14 + 392) = v20;
          *(_QWORD *)(v14 + 400) = *(_QWORD *)(v13 + 48);
          *(_QWORD *)(v14 + 408) = BugCheckParameter3;
          AcpiPccUpdateSciRefCount(v14, 1);
        }
      }
      AcpiPccUnlockSubspace(v14, v23);
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_QWORD *)(v13 + 16) = AcpiInterfaceDereference;
      v4 = 0;
      *(_QWORD *)(v13 + 24) = AcpiInterfaceDereference;
      *(_DWORD *)v13 = 65664;
      *(_QWORD *)(v13 + 56) = v14;
      *(_DWORD *)(v13 + 64) = *(_DWORD *)(v14 + 20);
      *(_DWORD *)(v13 + 68) = *(_DWORD *)(v14 + 28);
      *(_QWORD *)(v13 + 72) = *(_QWORD *)(v14 + 40);
      *(_DWORD *)(v13 + 80) = *(_DWORD *)(v14 + 48);
      v21 = *(_DWORD *)(v13 + 84) ^ (*(_DWORD *)(v14 + 8) ^ *(_DWORD *)(v13 + 84)) & 1;
      *(_QWORD *)(v13 + 88) = AcpiPccAcquireSubspace;
      *(_QWORD *)(v13 + 96) = AcpiPccAcquireSubspaceAsync;
      *(_QWORD *)(v13 + 104) = AcpiPccExecuteCommand;
      *(_QWORD *)(v13 + 112) = AcpiPccExecuteCommandAsync;
      *(_DWORD *)(v13 + 84) = v21;
      *(_QWORD *)(v13 + 120) = AcpiPccReleaseSubspace;
      AcpiInterfaceDereference(0LL);
      v12 = 0;
      v11 = 0;
      goto LABEL_36;
    }
  }
  else if ( *(_BYTE *)v14 != 4 || !AcpiPccIsCommandCompleteSet((unsigned __int8 *)v14) )
  {
    goto LABEL_30;
  }
  v12 = -1073740024;
  v11 = 6;
LABEL_36:
  v7 = *(_DWORD *)(v14 + 816);
  *(_DWORD *)(v14 + 820) = v11;
  if ( v4 )
  {
    AcpiPccUnlockSubspace(v14, v23);
  }
LABEL_41:
  AcpiDiagTracePccEjectSubspace(v9, v10, v12, v11, v7);
  return v12;
}
