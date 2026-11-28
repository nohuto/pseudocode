/*
 * XREFs of HidpFlushReportQueue @ 0x180012640
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFlushReportQueue(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  KIRQL v5; // bp
  __int64 v6; // rax
  __int64 v7; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  v3 = *(_QWORD **)(a1 + 40);
  v4 = (_QWORD *)(a1 + 40);
  v5 = v2;
  if ( v3 != (_QWORD *)(a1 + 40) )
  {
    if ( (_QWORD *)v3[1] != v4 || (v6 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
LABEL_11:
      __fastfail(3u);
    *v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
    v3[1] = v3;
    *v3 = v3;
    --*(_DWORD *)(a1 + 88);
    for ( ; v3; --*(_DWORD *)(a1 + 88) )
    {
      ExFreePoolWithTag(v3, 0);
      v3 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
        break;
      if ( (_QWORD *)v3[1] != v4 )
        goto LABEL_11;
      v7 = *v3;
      if ( *(_QWORD **)(*v3 + 8LL) != v3 )
        goto LABEL_11;
      *v4 = v7;
      *(_QWORD *)(v7 + 8) = v4;
      v3[1] = v3;
      *v3 = v3;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v5);
}
