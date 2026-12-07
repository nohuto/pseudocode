/*
 * XREFs of AcpiPccEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 *     ACPIRootIrpQueryInterface
 * Callees:
 *     AcpiDiagTracePccEjectSubspace
 *     ACPIInternalGetDeviceExtension
 *     AcpiNullReference
 *     AcpiPccIsCommandCompleteSet
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateSciRefCount
 */

__int64 __fastcall AcpiPccEjectInterface(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  KIRQL CurrentIrql; // al
  __int64 v5; // rdi
  int v6; // r15d
  __int64 DeviceExtension; // rax
  __int64 v8; // rbp
  char v9; // r12
  int v10; // esi
  unsigned int v11; // edi
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // r8d
  char v17; // r14
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // rax
  int v21; // ecx
  KIRQL v23; // [rsp+88h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v5 = *(_QWORD *)(a2 + 184);
  v23 = CurrentIrql;
  v6 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  LODWORD(v8) = -2;
  v9 = -2;
  v10 = 1;
  if ( *(_WORD *)(v5 + 16) < 0x80u )
  {
    v11 = -1073741811;
    goto LABEL_41;
  }
  if ( !*(_WORD *)(v5 + 18) )
  {
    v11 = -1073741811;
    v10 = 2;
    goto LABEL_41;
  }
  v12 = *(_QWORD *)(v5 + 24);
  v8 = *(unsigned int *)(v12 + 32);
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x24u) && (_DWORD)v8 == -1 )
  {
    v13 = AcpiPccLegacySubspace;
  }
  else
  {
    if ( (unsigned int)v8 >= AcpiPccSubspaceCount )
    {
LABEL_40:
      v10 = 3;
      v11 = -1073741637;
      goto LABEL_41;
    }
    v13 = AcpiPccSubspaces + 824 * v8;
  }
  if ( !v13 )
  {
    goto LABEL_40;
  }
  v9 = *(_BYTE *)v13;
  if ( *(_BYTE *)v13 == 0xFF )
  {
    v14 = *(_QWORD *)(v13 + 56);
    v15 = *(_DWORD *)(v14 + 16);
    *(_DWORD *)(v13 + 20) = v15;
    if ( v15 < 0x1F4 )
    {
      v15 = 500;
    }
    *(_DWORD *)(v13 + 24) = v15;
    v16 = *(_DWORD *)(v14 + 20);
    if ( v16 )
    {
      *(_DWORD *)(v13 + 28) = 0x1E8480 / v16;
    }
    if ( (*(_BYTE *)(v14 + 8) & 1) != 0 )
    {
      *(_DWORD *)(v13 + 8) |= 1u;
    }
  }
  if ( *(_QWORD *)(v12 + 40) && (*(_DWORD *)(v13 + 8) & 1) == 0 )
  {
    v17 = 0;
    v11 = -1073741637;
LABEL_21:
    v10 = 4;
    goto LABEL_36;
  }
  AcpiPccLockSubspace(v13, &v23);
  v18 = *(_DWORD *)(v13 + 8);
  v17 = 1;
  if ( (v18 & 0x1E) != 4 )
  {
    v10 = 5;
    v11 = (v18 & 0x1C) != 0 ? -1073740024 : -1073741823;
    goto LABEL_36;
  }
  if ( !*(_QWORD *)(v12 + 40) && *(_DWORD *)(v13 + 16) == 2 )
  {
    v11 = -1073741811;
    goto LABEL_21;
  }
  if ( (unsigned __int8)(*(_BYTE *)v13 - 1) <= 2u )
  {
    if ( AcpiPccIsCommandCompleteSet((unsigned __int8 *)v13) )
    {
LABEL_30:
      if ( (unsigned __int8)(*(_BYTE *)v13 - 3) > 1u )
      {
        AcpiPccUpdateCommandCompleteStatus(v13);
      }
      v19 = *(_DWORD *)(v13 + 8);
      *(_DWORD *)(v13 + 8) = v19 & 0xFFFFFFE1 | 6;
      if ( (v19 & 1) != 0 )
      {
        v20 = *(_QWORD *)(v12 + 40);
        if ( v20 )
        {
          *(_QWORD *)(v13 + 392) = v20;
          *(_QWORD *)(v13 + 400) = *(_QWORD *)(v12 + 48);
          *(_QWORD *)(v13 + 408) = BugCheckParameter3;
          AcpiPccUpdateSciRefCount(v13, 1);
        }
      }
      AcpiPccUnlockSubspace(v13, v23);
      *(_DWORD *)v12 = 65664;
      *(_QWORD *)(v12 + 16) = AcpiNullReference;
      v17 = 0;
      *(_QWORD *)(v12 + 24) = AcpiNullReference;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 56) = v13;
      *(_DWORD *)(v12 + 64) = *(_DWORD *)(v13 + 20);
      *(_DWORD *)(v12 + 68) = *(_DWORD *)(v13 + 28);
      *(_QWORD *)(v12 + 72) = *(_QWORD *)(v13 + 40);
      *(_DWORD *)(v12 + 80) = *(_DWORD *)(v13 + 48);
      v21 = *(_DWORD *)(v12 + 84) ^ (*(_DWORD *)(v13 + 8) ^ *(_DWORD *)(v12 + 84)) & 1;
      *(_QWORD *)(v12 + 88) = AcpiPccAcquireSubspace;
      *(_QWORD *)(v12 + 96) = AcpiPccAcquireSubspaceAsync;
      *(_QWORD *)(v12 + 104) = AcpiPccExecuteCommand;
      *(_QWORD *)(v12 + 112) = AcpiPccExecuteCommandAsync;
      *(_DWORD *)(v12 + 84) = v21;
      *(_QWORD *)(v12 + 120) = AcpiPccReleaseSubspace;
      AcpiNullReference(0LL);
      v11 = 0;
      v10 = 0;
      goto LABEL_36;
    }
  }
  else if ( *(_BYTE *)v13 != 4 || !AcpiPccIsCommandCompleteSet((unsigned __int8 *)v13) )
  {
    goto LABEL_30;
  }
  v11 = -1073740024;
  v10 = 6;
LABEL_36:
  v6 = *(_DWORD *)(v13 + 816);
  *(_DWORD *)(v13 + 820) = v10;
  if ( v17 )
  {
    AcpiPccUnlockSubspace(v13, v23);
  }
LABEL_41:
  AcpiDiagTracePccEjectSubspace(v8, v9, v11, v10, v6);
  return v11;
}
