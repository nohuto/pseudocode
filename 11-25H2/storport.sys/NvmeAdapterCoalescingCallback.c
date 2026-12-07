/*
 * XREFs of NvmeAdapterCoalescingCallback
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterSystemPowerHintsEnabled
 */

char __fastcall NvmeAdapterCoalescingCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // r9d
  __int64 v6; // rdx

  LOBYTE(v3) = NvmeAdapterSystemPowerHintsEnabled(a3);
  if ( (_BYTE)v3 )
  {
    if ( v5 == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(v4 + 160) + 176LL) |= 0x4000u;
      *(_QWORD *)(*(_QWORD *)(v4 + 160) + 352LL) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v3 = *(_QWORD *)(v4 + 160);
      ++*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL);
    }
    else if ( v5 == 2 )
    {
      v3 = *(_QWORD *)(v4 + 160);
      *(_DWORD *)(v3 + 176) &= ~0x4000u;
      v6 = *(_QWORD *)(v4 + 160);
      if ( *(_QWORD *)(v6 + 352) )
      {
        *(_QWORD *)(*(_QWORD *)(v4 + 160) + 360LL) += (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                     - *(_QWORD *)(v6 + 352))
                                                    / 0x2710uLL;
        v3 = *(_QWORD *)(v4 + 160);
        *(_QWORD *)(v3 + 352) = 0LL;
      }
    }
  }
  return v3;
}
