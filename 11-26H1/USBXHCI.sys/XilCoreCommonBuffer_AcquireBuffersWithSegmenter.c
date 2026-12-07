/*
 * XREFs of XilCoreCommonBuffer_AcquireBuffersWithSegmenter
 * Callers:
 *     XilCoreCommonBuffer_AcquireBuffers
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     XilCoreCommonBuffer_AcquireBufferWithSegmenter
 */

__int64 __fastcall XilCoreCommonBuffer_AcquireBuffersWithSegmenter(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        bool *a7)
{
  unsigned int v11; // edi
  unsigned int i; // r14d
  unsigned int *v13; // rax
  unsigned int **v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-58h]
  char v17[4]; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  char v19[4]; // [rsp+38h] [rbp-50h]

  *(_BYTE *)(a1 + 25) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v19 = a2[7];
    *(_DWORD *)v17 = a3;
    WPP_RECORDER_SF_qDD(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      5u,
      8u,
      0x14u,
      (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
      a2,
      *(_DWORD *)v17,
      *(_DWORD *)v19);
  }
  if ( a2[7] < a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = a2[7];
      LODWORD(v16) = a3;
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        8u,
        0x15u,
        (LPGUID)&WPP_2cbb8eaba4893cb9c10a668c9784ba4d_Traceguids,
        a2,
        v16,
        v18);
    }
    v11 = -1073741670;
  }
  else
  {
    v11 = 0;
    for ( i = 0; i < a3; *(_QWORD *)(a4 + 8) = v13 )
    {
      v13 = XilCoreCommonBuffer_AcquireBufferWithSegmenter(a1, a2, a5, a6, a7);
      v14 = *(unsigned int ***)(a4 + 8);
      if ( *v14 != (unsigned int *)a4 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = a4;
      ++i;
      *((_QWORD *)v13 + 1) = v14;
      *v14 = v13;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), *(_BYTE *)(a1 + 25));
  return v11;
}
