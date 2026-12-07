/*
 * XREFs of NtfsQueryPersistentVolumeState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVolumeInformation
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _QWORD *FsContext; // rdx
  __int64 v6; // r14
  _IRP *MasterIrp; // rbx
  __int16 v8; // r15
  __int16 v9; // cx
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // [rsp+78h] [rbp+10h] BYREF
  __int64 v28; // [rsp+80h] [rbp+18h]

  LOWORD(v27) = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FsContext = CurrentStackLocation->FileObject->FsContext;
  if ( FsContext )
  {
    v6 = FsContext[24];
  }
  else
  {
    v6 = 0LL;
  }
  v28 = v6;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 || CurrentStackLocation->Parameters.Read.Length < 0x10 )
  {
    v25 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126D1Du);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v25;
    }
    v26 = 1207582;
    goto LABEL_62;
  }
  if ( LODWORD(MasterIrp->MdlAddress) != 1 )
  {
    v25 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126D23u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v25;
    }
    v26 = 1207588;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
    return v25;
  }
  NtfsAcquireSharedVcb((__int64)a1, v6, 1);
  if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
  {
    if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x1D7F) != 0 )
    {
      v8 = *(&MasterIrp->Size + 1);
      *(_OWORD *)&MasterIrp->Type = 0LL;
      NtfsGetVolumeInformation(a1, v6, 0LL, &v27);
      v9 = v27;
      if ( (v8 & 1) != 0 )
      {
        v10 = *(_DWORD *)&MasterIrp->Type;
        if ( (v27 & 0x80u) == 0 )
        {
          v11 = v10 & 0xFFFFFFFE;
        }
        else
        {
          v11 = v10 | 1;
        }
        *(_DWORD *)&MasterIrp->Type = v11;
      }
      if ( (v8 & 2) != 0 )
      {
        v12 = *(_DWORD *)&MasterIrp->Type;
        if ( (v9 & 0x800) != 0 )
        {
          v13 = v12 | 2;
        }
        else
        {
          v13 = v12 & 0xFFFFFFFD;
        }
        *(_DWORD *)&MasterIrp->Type = v13;
      }
      if ( (v8 & 0x10) != 0 )
      {
        v14 = *(_DWORD *)&MasterIrp->Type;
        if ( (v9 & 0x2000) != 0 )
        {
          v15 = v14 | 0x10;
        }
        else
        {
          v15 = v14 & 0xFFFFFFEF;
        }
        *(_DWORD *)&MasterIrp->Type = v15;
      }
      if ( (v8 & 0x100) != 0 )
      {
        v16 = *(_DWORD *)&MasterIrp->Type;
        if ( (v9 & 0x400) != 0 )
        {
          v17 = v16 | 0x100;
        }
        else
        {
          v17 = v16 & 0xFFFFFEFF;
        }
        *(_DWORD *)&MasterIrp->Type = v17;
      }
      if ( (v8 & 0x400) != 0 )
      {
        v18 = *(_DWORD *)&MasterIrp->Type;
        if ( (v9 & 0x4000) != 0 )
        {
          v19 = v18 | 0x400;
        }
        else
        {
          v19 = v18 & 0xFFFFFBFF;
        }
        *(_DWORD *)&MasterIrp->Type = v19;
      }
      if ( (v8 & 0x800) != 0 )
      {
        v20 = *(_DWORD *)&MasterIrp->Type;
        if ( v9 >= 0 )
        {
          v21 = v20 & 0xFFFFF7FF;
        }
        else
        {
          v21 = v20 | 0x800;
        }
        *(_DWORD *)&MasterIrp->Type = v21;
      }
      if ( (v8 & 0x1000) != 0 )
      {
        v22 = *(_DWORD *)&MasterIrp->Type;
        if ( (v9 & 1) != 0 )
        {
          v23 = v22 | 0x1000;
        }
        else
        {
          v23 = v22 & 0xFFFFEFFF;
        }
        *(_DWORD *)&MasterIrp->Type = v23;
      }
      a2->IoStatus.Information = 16LL;
      v27 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126D3Fu);
      }
      v27 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126D32u);
    }
    v27 = -1073741202;
  }
  NtfsReleaseVcb((__int64)a1, v6);
  if ( NtfsStatusDebugFlags && v27 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v27, 0x126DB2u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v27, a2 != 0LL, (v27 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v27 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v27, 0x126DB4u);
    }
  }
  return v27;
}
