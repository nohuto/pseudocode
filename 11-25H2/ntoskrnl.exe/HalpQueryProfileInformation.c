/*
 * XREFs of HalpQueryProfileInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCollectProfileCorruptionStatus
 *     HalpCollectProfileOwnershipStatus
 *     HalpQueryProfileSource
 *     HalpQueryProfileSourceList
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpQueryProfileInformation(__int64 a1, unsigned int a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // rax
  __int64 v8; // r10
  unsigned int v9; // ecx
  __int64 v10; // rax
  int v11; // edx
  int v12; // r9d
  int v13; // r8d
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbp
  __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // eax

  switch ( (_DWORD)a1 )
  {
    case 1:
      return (unsigned int)HalpQueryProfileSource(a2, (__int64)a3, a4);
    case 0x14:
      return (unsigned int)HalpQueryProfileSourceList(a2, (__int64)a3, a4);
    case 0x2C:
      if ( a2 )
      {
        *(_BYTE *)a3 = HalpProfileInterface == &DefaultProfileInterface;
        *a4 = 1;
        return 0;
      }
      *a4 = 1;
      return (unsigned int)-1073741820;
  }
  if ( (_DWORD)a1 != 45 )
  {
    if ( (_DWORD)a1 == 52 )
    {
      return (unsigned int)HalpCollectProfileCorruptionStatus((__int64)a3, a2, a4);
    }
    else if ( (_DWORD)a1 == 53 )
    {
      return (unsigned int)HalpCollectProfileOwnershipStatus(a3, a2, a4);
    }
    else
    {
      return (unsigned int)guard_dispatch_icall_no_overrides(a1);
    }
  }
  if ( a2 < 4 )
  {
LABEL_11:
    *a4 = 12;
    return (unsigned int)-1073741820;
  }
  LODWORD(v4) = KeGetPcr()->Prcb.Number;
  if ( a2 == 4 )
  {
    *a4 = 4;
    v8 = *((_QWORD *)&KiProcessorBlock + v4);
    v9 = 0;
    v10 = *(_QWORD *)(v8 + 88);
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      v12 = 0;
      if ( v10 == -24 )
      {
LABEL_17:
        v13 = 0;
        v14 = v10 + 48;
        if ( v14 )
        {
          v13 = *(_DWORD *)(v14 + 4);
        }
        if ( *(_QWORD *)(v8 + 88) == -72LL )
        {
          v15 = 0;
        }
        else
        {
          v15 = *(_DWORD *)(*(_QWORD *)(v8 + 88) + 76LL);
        }
        *a3 = v11 + v12 + v13 + v15;
        return v9;
      }
    }
    else
    {
      v11 = 0;
    }
    v12 = *(_DWORD *)(v10 + 28);
    goto LABEL_17;
  }
  if ( a2 < 0xC )
  {
    goto LABEL_11;
  }
  v16 = a3[2];
  if ( (unsigned int)v16 < KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    _mm_lfence();
    v9 = 0;
    v17 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v16) + 88LL);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v17 + 4);
    }
    else
    {
      v18 = 0;
    }
    *a3 = v18;
    if ( *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v16) + 88LL) == -24LL )
    {
      v19 = 0;
    }
    else
    {
      v19 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v16) + 88LL) + 28LL);
    }
    a3[1] = v19;
    *a4 = 12;
  }
  else
  {
    *a4 = 12;
    return (unsigned int)-1073741811;
  }
  return v9;
}
