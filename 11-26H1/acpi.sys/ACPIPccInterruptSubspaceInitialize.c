/*
 * XREFs of ACPIPccInterruptSubspaceInitialize
 * Callers:
 *     ACPIPccInterruptInitialize
 * Callees:
 *     ACPIPccInterruptBuildDeviceExtension
 */

__int64 __fastcall ACPIPccInterruptSubspaceInitialize(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v5; // edx
  char v6; // si
  __int64 i; // rax
  char *Pool2; // rbx
  _QWORD *v9; // rax

  v2 = 0;
  if ( (unsigned __int8)(*(_BYTE *)a2 - 3) <= 1u )
  {
    v5 = *(_DWORD *)(a2 + 200);
    if ( v5 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 1) != 0 )
      {
        v6 = *(_BYTE *)(a2 + 132);
        for ( i = AcpiPccPlatformInterruptList; (__int64 *)i != &AcpiPccPlatformInterruptList; i = *(_QWORD *)i )
        {
          if ( *(_DWORD *)(i + 16) == v5 )
          {
            return v2;
          }
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'MpcA');
        *((_DWORD *)Pool2 + 4) = *(_DWORD *)(a2 + 200);
        *((_DWORD *)Pool2 + 6) = (v6 & 2) != 0;
        *((_DWORD *)Pool2 + 5) = (v6 & 1) + 1;
        *((_DWORD *)Pool2 + 16) = 0;
        KeInitializeEvent((PRKEVENT)(Pool2 + 40), NotificationEvent, 0);
        v2 = ACPIPccInterruptBuildDeviceExtension(a1, (__int64)Pool2);
        v9 = (_QWORD *)qword_14008B9A0;
        if ( *(__int64 **)qword_14008B9A0 != &AcpiPccPlatformInterruptList )
        {
          __fastfail(3u);
        }
        ++AcpiPccPlatformInterruptCount;
        *(_QWORD *)Pool2 = &AcpiPccPlatformInterruptList;
        *((_QWORD *)Pool2 + 1) = v9;
        *v9 = Pool2;
        qword_14008B9A0 = (__int64)Pool2;
      }
    }
  }
  return v2;
}
