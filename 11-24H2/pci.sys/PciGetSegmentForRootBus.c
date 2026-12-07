/*
 * XREFs of PciGetSegmentForRootBus
 * Callers:
 *     PciGetRootBusNumbersFromBootConfig
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetSegmentForRootBus(__int64 a1)
{
  unsigned int v2; // ebp
  char *v3; // r15
  char *v4; // rsi
  int v5; // r14d
  char *v6; // rdi
  char *Pool2; // rax

  KeEnterCriticalRegion();
  v2 = 0;
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  v3 = 0LL;
  v4 = *(char **)&PciSegmentList;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) >> 8;
  while ( v4 )
  {
    if ( *((_WORD *)v4 + 4) == (_WORD)v5 )
    {
      v6 = v4;
      goto LABEL_12;
    }
    if ( *((_WORD *)v4 + 4) > (unsigned __int16)v5 )
    {
      break;
    }
    v3 = v4;
    v4 = *(char **)v4;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'BicP');
  v6 = Pool2;
  if ( !Pool2 )
  {
    v2 = -1073741670;
    goto LABEL_13;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(Pool2 + 40), (PULONG)Pool2 + 14, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)(v6 + 40));
  *((_WORD *)v6 + 4) = v5;
  *(_QWORD *)v6 = v4;
  if ( v3 )
  {
    *(_QWORD *)v3 = v6;
  }
  else
  {
    *(_QWORD *)&PciSegmentList = v6;
  }
LABEL_12:
  *(_QWORD *)(a1 + 8) = v6;
LABEL_13:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
