/*
 * XREFs of ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?CleanupPrimaryAllocation@VIDMM_GLOBAL@@QEAAEPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 */

void __fastcall VIDMM_DEVICE::RemoveCommitment(VIDMM_DEVICE *this, __int64 **a2, char a3)
{
  __int64 *v6; // rsi
  VIDMM_PROCESS *v7; // r15
  __int64 v8; // rbp
  __int64 v9; // rax
  int v10; // edx
  struct VIDMM_SEGMENT *v11; // r9
  unsigned __int16 v12; // r10
  _QWORD *v13; // r8
  struct _VIDMM_DEVICE_COMMITMENT_INFO *v14; // rdx
  __int64 *v15; // rcx
  __int64 *v16; // rax
  VIDMM_GLOBAL *v17; // rsi
  VIDMM_GLOBAL *v18; // rcx
  __int64 v19; // rbp
  __int64 *v20; // rbx
  __int64 v21; // rax
  __int64 **v22; // rcx

  v6 = (__int64 *)**a2;
  v7 = (VIDMM_PROCESS *)(*a2)[1];
  v8 = *v6;
  if ( g_IsInternalReleaseOrDbg )
  {
    v9 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v9 + 24) = a2;
    *(_QWORD *)(v9 + 32) = this;
    WdLogGlobalForLineNumber = 1460;
  }
  v10 = *((_DWORD *)v6 + 6);
  if ( (v10 & 0x40000000) != 0 )
  {
    v12 = *((_WORD *)v6 + 14) & 0x1F;
    v11 = *(struct VIDMM_SEGMENT **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40232LL) + 8LL * (v10 & 0x3F))
                                               + 1648LL)
                                   + 8LL * v12);
  }
  else
  {
    v11 = *(struct VIDMM_SEGMENT **)(v8 + 64);
    v12 = *((_WORD *)v11 + 20);
  }
  v13 = a2 + 7;
  v14 = (struct _VIDMM_DEVICE_COMMITMENT_INFO *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 8LL * (v10 & 0x3F))
                                                           + 16LL)
                                               + 56LL * v12);
  v15 = a2[7];
  if ( (__int64 **)v15[1] != a2 + 7 || (v16 = a2[8], (_QWORD *)*v16 != v13) )
  {
LABEL_13:
    __fastfail(3u);
  }
  *v16 = (__int64)v15;
  v15[1] = (__int64)v16;
  --*(_DWORD *)v14;
  *((_QWORD *)v14 + 1) -= *(_QWORD *)(v8 + 16);
  *v13 = 0LL;
  a2[8] = 0LL;
  VIDMM_PROCESS::RemoveCommitment(
    v7,
    v14,
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 240LL),
    v11,
    *(_DWORD *)v14 == 0,
    (struct VIDMM_GLOBAL_ALLOC *)v6);
  --*((_DWORD *)v6 + 19);
  *((_DWORD *)a2 + 7) &= 0xFFFFFFEC;
  if ( dword_1400825A0 )
  {
    v17 = *(VIDMM_GLOBAL **)this;
    v18 = *(VIDMM_GLOBAL **)this;
    v19 = **a2;
    if ( *(_DWORD *)(*(_QWORD *)this + 8LL) )
    {
      VIDMM_GLOBAL::MakeOneVirtualAddressRangeNotResident(v18, (struct VIDMM_ALLOC *)a2);
    }
    else
    {
      VIDMM_GLOBAL::StartPreparation((__int64)v18, *(_DWORD *)(v19 + 24) & 0x3F, (__int64)this, (__int64)a2, 0xDAu);
      VIDMM_GLOBAL::MakeOneVirtualAddressRangeNotResident(v17, (struct VIDMM_ALLOC *)a2);
      VIDMM_GLOBAL::EndPreparation(v17, *(_DWORD *)(v19 + 24) & 0x3F, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( a3 )
  {
    v20 = (__int64 *)(a2 + 7);
    v21 = *(_QWORD *)this + 3712LL;
    v22 = *(__int64 ***)(*(_QWORD *)this + 3720LL);
    if ( *v22 != (__int64 *)v21 )
    {
      goto LABEL_13;
    }
    *v20 = v21;
    v20[1] = (__int64)v22;
    *v22 = v20;
    *(_QWORD *)(v21 + 8) = v20;
  }
}
