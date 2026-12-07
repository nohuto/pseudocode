/*
 * XREFs of MiDpcGangTarget
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiDoGangAssignment
 *     MiGetGangAssignment
 */

__int64 __fastcall MiDpcGangTarget(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4)
{
  int GangAssignment; // r12d
  volatile signed __int32 *v6; // r13
  int v8; // r10d
  int v9; // eax
  struct _KPRCB *CurrentPrcb; // r8
  __int64 v11; // rcx
  unsigned int i; // edx
  signed __int32 v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // r15d
  char v16; // r13
  signed __int32 v17; // ecx
  unsigned int v18; // eax
  signed __int32 v19; // edx
  signed __int32 v20; // r8d
  int v21; // r14d
  __int64 result; // rax
  unsigned int v23; // edi
  unsigned int v24; // esi
  char v25; // r15
  signed __int32 v26; // ecx
  unsigned int v27; // eax
  signed __int32 v28; // edx
  signed __int32 v29; // r8d
  int v30; // r14d
  __int32 v31; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR *v32; // [rsp+28h] [rbp-8h] BYREF
  __int32 v33; // [rsp+78h] [rbp+48h] BYREF
  volatile signed __int32 *v34; // [rsp+80h] [rbp+50h]

  v34 = a3;
  GangAssignment = 0;
  v32 = 0LL;
  v6 = a3;
  v8 = 1;
  v9 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( *(_BYTE *)(a2 + 212) || v9 == *(_DWORD *)(a2 + 192) )
  {
    if ( *(_DWORD *)(a2 + 188) == 1 )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 208), 1, 0) )
      {
LABEL_11:
        GangAssignment = MiGetGangAssignment(a2, &v32);
      }
    }
    else
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v11 = *(_QWORD *)(a2 + 224);
      for ( i = 0; i < *(unsigned __int16 *)(a2 + 214); ++i )
      {
        if ( CurrentPrcb->Group == *(_WORD *)(v11 + 8) )
        {
          if ( (CurrentPrcb->GroupSetMember & *(_QWORD *)v11) == 0 )
          {
            break;
          }
          goto LABEL_11;
        }
        v11 += 16LL;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 184) & 2) != 0 )
  {
    v13 = _InterlockedDecrement((volatile signed __int32 *)a4);
    v14 = ~v13 & 0x80000000;
    if ( (v13 & 0x3FFFFFFF) != 0 )
    {
      v15 = 0;
      v16 = 0;
      if ( (*(_DWORD *)a4 & 0x80000000) != v14 )
      {
        while ( 1 )
        {
          v15 += v8;
          if ( (v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            ++v16;
            if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v16 & 7) == 0 )
            {
              v17 = *(_DWORD *)a4;
              v18 = *(_DWORD *)a4 & 0x80000000;
              v33 = *(_DWORD *)a4;
              if ( v18 != v14 )
              {
                v19 = v17;
                v20 = v17;
                do
                {
                  v21 = v17 | 0x40000000;
                  v17 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v17 | 0x40000000, v19);
                  if ( v17 == v20 )
                  {
                    v33 = v21;
                    do
                    {
                      KiHaltOnAddress((_BYTE *)a4, &v33, 4LL);
                      v17 = *(_DWORD *)a4;
                    }
                    while ( *(_DWORD *)a4 == v21 );
                  }
                  v33 = v17;
                  v19 = v17;
                  v20 = v17;
                }
                while ( (v17 & 0x80000000) != v14 );
              }
            }
            else
            {
              HvlNotifyLongSpinWait(v15);
            }
          }
          else
          {
            _mm_pause();
          }
          if ( (*(_DWORD *)a4 & 0x80000000) == v14 )
          {
            break;
          }
          v8 = 1;
        }
      }
      v6 = v34;
    }
    else
    {
      v33 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v14);
      if ( (v33 & 0x40000000) != 0 )
      {
        KeWakeAddressAll(a4);
      }
    }
  }
  if ( GangAssignment )
  {
    MiDoGangAssignment(a2, &v32);
  }
  result = *(unsigned int *)(a2 + 184);
  if ( (result & 2) != 0 )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
    v23 = ~(_DWORD)result & 0x80000000;
    if ( (result & 0x3FFFFFFF) != 0 )
    {
      v24 = 0;
      v25 = 0;
      while ( 1 )
      {
        result = *(_DWORD *)a4 & 0x80000000;
        if ( (_DWORD)result == v23 )
        {
          break;
        }
        if ( (++v24 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v25;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v25 & 7) == 0 )
          {
            v26 = *(_DWORD *)a4;
            v27 = *(_DWORD *)a4 & 0x80000000;
            v31 = *(_DWORD *)a4;
            if ( v27 != v23 )
            {
              v28 = v26;
              v29 = v26;
              do
              {
                v30 = v26 | 0x40000000;
                v26 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v26 | 0x40000000, v28);
                if ( v26 == v29 )
                {
                  v31 = v30;
                  do
                  {
                    KiHaltOnAddress((_BYTE *)a4, &v31, 4LL);
                    v26 = *(_DWORD *)a4;
                  }
                  while ( *(_DWORD *)a4 == v30 );
                }
                v31 = v26;
                v28 = v26;
                v29 = v26;
              }
              while ( (v26 & 0x80000000) != v23 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v24);
          }
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      v31 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v23);
      if ( (v31 & 0x40000000) != 0 )
      {
        result = KeWakeAddressAll(a4);
      }
    }
  }
  _InterlockedDecrement(v6);
  return result;
}
