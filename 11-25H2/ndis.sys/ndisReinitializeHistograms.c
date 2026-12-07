/*
 * XREFs of ?ndisReinitializeHistograms@@YAJXZ
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     DriverEntry
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ??3?$KALLOCATOR@$0GHGIEEEO@$00@@SAXPEAX@Z
 *     ?BuildCollection@KnobNamespace@@AEAAJPEBUKnobDescriptor@@_K_NP6AEPEAX0AEA_K@ZP6AJ301@Z3@Z
 *     __security_check_cookie
 *     GetGlobalNamespace
 *     ndisHistogramDeleteAllEntries
 */

NTSTATUS ndisReinitializeHistograms(void)
{
  NTSTATUS result; // eax
  _DWORD *PoolWithTag; // rax
  void *v2; // rbx
  _DWORD *v3; // rsi
  _DWORD *v4; // r14
  KnobNamespace *GlobalNamespace; // rax
  int v6; // edi
  void *v7; // rdi
  unsigned __int8 (*v8)(void *, const struct KnobDescriptor *, unsigned __int64 *); // [rsp+28h] [rbp-E0h]
  char v9; // [rsp+48h] [rbp-C0h] BYREF
  KLockHolder v10; // [rsp+50h] [rbp-B8h] BYREF
  struct KnobDescriptor v11; // [rsp+68h] [rbp-A0h] BYREF
  const wchar_t *v12; // [rsp+98h] [rbp-70h]
  char *v13; // [rsp+A0h] [rbp-68h]
  __int64 v14; // [rsp+A8h] [rbp-60h]
  __int128 v15; // [rsp+B0h] [rbp-58h]
  __int64 v16; // [rsp+C0h] [rbp-48h]
  const wchar_t *v17; // [rsp+C8h] [rbp-40h]
  char *v18; // [rsp+D0h] [rbp-38h]
  __int64 v19; // [rsp+D8h] [rbp-30h]
  __int128 v20; // [rsp+E0h] [rbp-28h]
  __int64 v21; // [rsp+F0h] [rbp-18h]
  const wchar_t *v22; // [rsp+F8h] [rbp-10h]
  char *v23; // [rsp+100h] [rbp-8h]
  __int64 v24; // [rsp+108h] [rbp+0h]
  __int128 v25; // [rsp+110h] [rbp+8h]
  __int64 v26; // [rsp+120h] [rbp+18h]
  const wchar_t *v27; // [rsp+128h] [rbp+20h]
  char *v28; // [rsp+130h] [rbp+28h]
  __int64 v29; // [rsp+138h] [rbp+30h]
  __int128 v30; // [rsp+140h] [rbp+38h]
  __int64 v31; // [rsp+150h] [rbp+48h]
  const wchar_t *v32; // [rsp+158h] [rbp+50h]
  char *v33; // [rsp+160h] [rbp+58h]
  __int64 v34; // [rsp+168h] [rbp+60h]
  __int128 v35; // [rsp+170h] [rbp+68h]
  __int64 v36; // [rsp+180h] [rbp+78h]

  result = RtlRunOnceExecuteOnce(&RunOnce, ndisHistogramRunOnceCallback, 0LL, 0LL);
  if ( !result )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 'ghDN');
    v2 = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[4] = 0;
      v3 = PoolWithTag + 8;
      PoolWithTag[5] = 0;
      v4 = PoolWithTag + 9;
      PoolWithTag[7] = 0;
      PoolWithTag[6] = 1440;
      PoolWithTag[8] = 20;
      PoolWithTag[9] = 100000;
      *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
      *(_QWORD *)PoolWithTag = PoolWithTag;
      v11.DefaultValue = 0LL;
      v11.Name = L"SharedMemoryAllocationDurationHistogram";
      v11.Value = &v9;
      v12 = L"SharedMemoryAllocationDurationHistogramAutoReset";
      v13 = (char *)(PoolWithTag + 5);
      v9 = 0;
      v11.Flags = BooleanDatatype;
      *(_OWORD *)&v11.MinimumValue = 0LL;
      v14 = (unsigned int)PoolWithTag[5];
      v16 = 0LL;
      v17 = L"SharedMemoryAllocationDurationHistogramMaxHistograms";
      v18 = (char *)(PoolWithTag + 6);
      v15 = 0LL;
      v19 = (unsigned int)PoolWithTag[6];
      v21 = 0LL;
      v22 = L"SharedMemoryAllocationDurationHistogramStart";
      v20 = 0LL;
      v23 = (char *)(PoolWithTag + 8);
      v24 = (unsigned int)PoolWithTag[8];
      v26 = 0LL;
      v27 = L"SharedMemoryAllocationDurationHistogramNumIntervals";
      v25 = 0LL;
      v28 = (char *)(PoolWithTag + 8);
      v29 = (unsigned int)PoolWithTag[8];
      v31 = 0LL;
      v32 = L"SharedMemoryAllocationDurationHistogramIntervalLength";
      v30 = 0LL;
      v33 = (char *)(PoolWithTag + 9);
      v34 = (unsigned int)PoolWithTag[9];
      v36 = 0LL;
      v35 = 0LL;
      GlobalNamespace = GetGlobalNamespace();
      v6 = KnobNamespace::BuildCollection(GlobalNamespace, &v11, 6LL, 0LL, v8, 0LL);
      if ( v6 )
      {
LABEL_8:
        KALLOCATOR<1734886478,1>::operator delete(v2);
        return v6;
      }
      if ( v9 && (*v3 < 2u || !*v4) )
      {
        v6 = -1073741811;
        goto LABEL_8;
      }
      KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v10, &stru_1401248E8);
      if ( qword_140133148 )
      {
        ndisHistogramDeleteAllEntries();
        KALLOCATOR<1734886478,1>::operator delete(qword_140133148);
        qword_140133148 = 0LL;
      }
      v7 = v2;
      if ( v9 )
      {
        v7 = 0LL;
        qword_140133148 = v2;
      }
      KLockHolder::~KLockHolder(&v10);
      if ( v7 )
      {
        KALLOCATOR<1734886478,1>::operator delete(v7);
      }
      return 0;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
