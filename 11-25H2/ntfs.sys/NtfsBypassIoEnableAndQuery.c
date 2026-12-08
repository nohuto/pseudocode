/*
 * XREFs of NtfsBypassIoEnableAndQuery
 * Callers:
 *     NtfsManageBypassIo
 * Callees:
 *     __security_check_cookie
 *     FsLibSetBypassFailure
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsReleaseFcbEx
 *     NtfsSendBypassIoctl
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBypassIoEnableAndQuery(__int64 a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // rsi
  _IRP::$CB5966CEEB5D133E75C134A1DD89E032 *p_AssociatedIrp; // r14
  _FILE_OBJECT *FileObject; // r13
  char *FsContext; // rcx
  int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // r15
  int v13; // edx
  __int64 v14; // r8
  void *v15; // r9
  int v17; // edx
  const wchar_t *v18; // r9
  int v19; // edx
  __int64 v20; // r13
  __int16 v21; // cx
  int v22; // ecx
  _FILE_OBJECT *v23; // rdx
  int v24; // eax
  __int64 v25; // rbx
  LONG v26; // r8d
  int v27; // ecx
  char v28; // al
  int v29; // eax
  int v30; // eax
  char v31; // [rsp+40h] [rbp-208h]
  char v32; // [rsp+41h] [rbp-207h]
  int v34; // [rsp+50h] [rbp-1F8h]
  unsigned int v35; // [rsp+54h] [rbp-1F4h]
  __int64 v36; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-1E8h] BYREF
  int v38; // [rsp+68h] [rbp-1E0h]
  volatile signed __int32 *v39; // [rsp+70h] [rbp-1D8h]
  _IRP *v40; // [rsp+78h] [rbp-1D0h]
  _FILE_OBJECT *v41; // [rsp+80h] [rbp-1C8h]
  _IRP *v42; // [rsp+88h] [rbp-1C0h]
  __int64 v43; // [rsp+90h] [rbp-1B8h]
  __int64 v44; // [rsp+98h] [rbp-1B0h]
  __int64 v45; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-1A0h] BYREF
  _BYTE v47[352]; // [rsp+B0h] [rbp-198h] BYREF

  v40 = a2;
  v44 = a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v37 = 0LL;
  v36 = 0LL;
  v35 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v42 = MasterIrp;
  p_AssociatedIrp = &MasterIrp->AssociatedIrp;
  memset(v47, 0, sizeof(v47));
  v32 = 0;
  v31 = 0;
  v34 = *(_DWORD *)(&MasterIrp->Size + 1);
  memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
  v38 = a3 != 0 ? 1 : 3;
  *(_DWORD *)&MasterIrp->Type = v38;
  FileObject = CurrentStackLocation->FileObject;
  v41 = FileObject;
  FsContext = (char *)FileObject->FsContext;
  if ( FsContext && (FsContext[7] & 0xF0u) >= 0x40 )
  {
    v39 = (volatile signed __int32 *)(FsContext + 104);
  }
  else
  {
    v39 = 0LL;
  }
  v10 = NtfsDecodeFileObject(a1, FileObject, &v37, &v46, &v36, &v45, 0);
  v11 = v37;
  v12 = *(_QWORD *)(v37 + 11784);
  v43 = v12;
  if ( (*(_BYTE *)(*(_QWORD *)(v37 + 248) + 4LL) & 0x40) != 0 )
  {
    v13 = *(_DWORD *)(&MasterIrp->Size + 1) | 4;
    *(_DWORD *)(&MasterIrp->Size + 1) = v13;
    if ( (*(_DWORD *)(v11 + 28) & 1) != 0 || (*(_DWORD *)(v11 + 1356) & 1) != 0 )
    {
      v13 |= 1u;
      *(_DWORD *)(&MasterIrp->Size + 1) = v13;
    }
    if ( (*(_BYTE *)(v36 + 6) & 0x20) != 0 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) = v13 | 2;
    }
    v14 = v12 + 112;
    v15 = &ReasonFilterAttach;
LABEL_12:
    FsLibSetBypassFailure((__int64)&MasterIrp->AssociatedIrp, -1073740600, v14, (__int64)v15);
    v40->IoStatus.Information = 352LL;
    return 0LL;
  }
  if ( (*(_DWORD *)(v37 + 1356) & 1) == 0 )
  {
    v17 = *(_DWORD *)(&MasterIrp->Size + 1) | 1;
    *(_DWORD *)(&MasterIrp->Size + 1) = v17;
    if ( !a3 && (v34 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v36 + 6) & 0x20) != 0 )
      {
        *(_DWORD *)(&MasterIrp->Size + 1) = v17 | 2;
      }
      v15 = (void *)(v12 + 96);
      v14 = v12 + 80;
      goto LABEL_12;
    }
  }
  if ( v10 != 2 && (a3 || (unsigned int)(v10 - 3) > 1) )
  {
    v18 = L"*,";
    if ( v10 != 4 )
    {
      v18 = L"24";
    }
    v19 = -1073740602;
    if ( v10 != 4 )
    {
      v19 = -1073740676;
    }
    goto LABEL_26;
  }
  if ( (FileObject->Flags & 8) == 0 )
  {
    v18 = L"TV";
    v19 = -1073740587;
LABEL_26:
    FsLibSetBypassFailure((__int64)&MasterIrp->AssociatedIrp, v19, (__int64)&NtfsDriverName, (__int64)v18);
    goto LABEL_67;
  }
  v20 = v36;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v36 + 184), v36, 0);
  v32 = 1;
  if ( (*(_DWORD *)(v20 + 512) & 0x10000) != 0 )
  {
    v18 = L"\"$";
    v19 = -1073741202;
    goto LABEL_26;
  }
  v21 = *(_WORD *)(v36 + 460);
  if ( (v21 & 0x4000) != 0 )
  {
    v18 = L"8:";
    v19 = -1073740605;
    goto LABEL_26;
  }
  if ( (_BYTE)v21 )
  {
    v18 = L":<";
    v19 = -1073740677;
    goto LABEL_26;
  }
  if ( v21 < 0 )
  {
    v18 = L"24";
    v19 = -1073740604;
    goto LABEL_26;
  }
  v22 = *(_DWORD *)(*(_QWORD *)(v20 + 184) + 4LL);
  if ( (v22 & 4) != 0 )
  {
    v18 = L"24";
    v19 = -1073740603;
    goto LABEL_26;
  }
  if ( (v22 & 0x100) != 0 )
  {
    v18 = L"24";
    v19 = -1073739498;
    goto LABEL_26;
  }
  if ( (*(_DWORD *)(v36 + 200) & 0x20000) != 0 )
  {
    v18 = L"02";
    v19 = -1073740646;
    goto LABEL_26;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 16), 0);
  v31 = 1;
  v23 = v41;
  if ( (v41->Flags & 0x800000) == 0 )
  {
    v24 = *(_DWORD *)(v12 + 8);
    if ( v24 <= 0 )
    {
      v26 = 0;
      *(_DWORD *)&v47[24] = 0;
      v27 = 0;
      v35 = 0;
      if ( a3 || (v28 = v34, (v34 & 1) == 0) )
      {
        if ( (*(_DWORD *)(v11 + 1356) & 1) != 0 )
        {
          v27 = NtfsSendBypassIoctl(a1, v38, (_IRP *)v47, 0x160u, &MasterIrp->AssociatedIrp, (__int64)&v47[24]);
          v35 = v27;
          v26 = *(_DWORD *)&v47[24];
          v23 = v41;
        }
        v28 = v34;
      }
      if ( v27 < 0 )
      {
        p_AssociatedIrp->IrpCount = v27;
        v35 = 0;
      }
      else if ( a3 )
      {
        ++*(_DWORD *)(v12 + 8);
        v23->Flags |= 0x800000u;
        _InterlockedAdd(v39, 1u);
        if ( *(int *)&v47[24] < 0 )
        {
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
          v29 = *(_DWORD *)(v37 + 28);
          if ( (v29 & 1) == 0 )
          {
            *(_DWORD *)(v37 + 28) = v29 | 1;
            ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v12 + 32));
            ExRundownCompleted((PEX_RUNDOWN_REF)(v12 + 32));
          }
          ExReleasePushLockEx(v12 + 24, 0LL);
          *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
        }
      }
      else
      {
        if ( (v28 & 1) != 0 )
        {
          v30 = *(_DWORD *)(v11 + 28);
          v25 = a1;
          if ( (v30 & 1) != 0 )
          {
            *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
          }
          goto LABEL_68;
        }
        p_AssociatedIrp->IrpCount = v26;
      }
      goto LABEL_67;
    }
    if ( a3 )
    {
      *(_DWORD *)(v12 + 8) = v24 + 1;
      v23->Flags |= 0x800000u;
      _InterlockedAdd(v39, 1u);
      v11 = v37;
    }
  }
  if ( (*(_DWORD *)(v11 + 28) & 1) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 1u;
    if ( !a3 )
    {
      v25 = a1;
      if ( (v34 & 1) == 0 )
      {
        NtfsSendBypassIoctl(a1, 3, (_IRP *)v47, 0x160u, &MasterIrp->AssociatedIrp, (__int64)&v47[24]);
        p_AssociatedIrp->IrpCount = *(_DWORD *)&v47[24];
      }
      goto LABEL_68;
    }
  }
LABEL_67:
  v25 = a1;
LABEL_68:
  if ( (*(_BYTE *)(v36 + 6) & 0x20) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 2u;
  }
  if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
  {
    *(_DWORD *)(&MasterIrp->Size + 1) |= 8u;
  }
  if ( v31 )
  {
    ExReleasePushLockEx(v12 + 16, 0LL);
  }
  if ( v32 )
  {
    NtfsReleaseFcbEx(v25, *(_QWORD *)(v36 + 184), 0);
  }
  v40->IoStatus.Information = 352LL;
  if ( NtfsStatusDebugFlags
    && v35
    && v35 != 294
    && v35 - 298 > 1
    && v35 < 0xFFFFFFED
    && v35 != -1073741802
    && v35 + 2147483643 > 1
    && v35 != -1073741807
    && v35 != 259
    && v35 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v35, 0x480443u);
  }
  return v35;
}
