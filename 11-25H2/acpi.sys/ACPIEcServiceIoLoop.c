/*
 * XREFs of ACPIEcServiceIoLoop
 * Callers:
 *     ACPIEcServiceDevice
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIEcDispatchQueries
 *     ACPIEcLogAction
 *     ACPIEcLogError
 */

void __fastcall ACPIEcServiceIoLoop(__int64 a1)
{
  char v1; // di
  char v2; // dl
  int *v3; // r14
  __int64 v4; // rbp
  unsigned int v5; // r12d
  ULONG v6; // esi
  int *v7; // r13
  char v8; // al
  ULONG v9; // ebx
  char v10; // di
  KSPIN_LOCK *v11; // rdi
  KIRQL v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned __int8 v15; // dl
  KIRQL v16; // di
  int *v17; // rsi
  __int64 v18; // r15
  KSPIN_LOCK *v19; // rcx
  char v20; // al
  KIRQL v21; // bl
  KSPIN_LOCK *v22; // r15
  char v23; // al
  unsigned __int16 v24; // cx
  char v25; // al
  PLIST_ENTRY v26; // rax
  unsigned __int8 v27; // al
  unsigned __int64 v28; // rsi
  KIRQL v29; // al
  __int64 v30; // r9
  KIRQL v31; // r13
  __int64 v32; // r9
  int v33; // ecx
  char v34; // al
  void (__fastcall **v35)(_QWORD); // rbx
  _LIST_ENTRY *Blink; // rcx
  char v37; // r8
  __int16 v38; // dx
  int v39; // ecx
  char v40; // al
  __int64 v41; // rax
  PVOID **v42; // rax
  PVOID *v43; // rcx
  char v44; // al
  char *v45; // rax
  KIRQL v46; // r9
  int v47; // edx
  unsigned __int64 v48; // rax
  int v49; // ecx
  __int64 v50; // r8
  char v51; // [rsp+20h] [rbp-78h]
  char v52; // [rsp+21h] [rbp-77h]
  int v53; // [rsp+24h] [rbp-74h] BYREF
  int *v54; // [rsp+28h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-68h]
  PVOID P; // [rsp+38h] [rbp-60h] BYREF
  PVOID *p_P; // [rsp+40h] [rbp-58h]
  char v59; // [rsp+A8h] [rbp+10h]
  char v60; // [rsp+B0h] [rbp+18h]
  char v61; // [rsp+B8h] [rbp+20h]

  v1 = 0;
  v53 = 0;
  v60 = 0;
  v2 = 1;
  v51 = 0;
  v3 = 0LL;
  v52 = 0;
  v4 = 0LL;
  v59 = 1;
  p_P = &P;
  v5 = 0;
  v54 = 0LL;
  P = &P;
  SpinLock = (PKSPIN_LOCK)(a1 + 88);
LABEL_2:
  v6 = 0;
  while ( 1 )
  {
    v61 = v2;
    v7 = v3;
    v8 = v2;
    v9 = v6;
    if ( v4 )
    {
      v11 = SpinLock;
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = *(_QWORD *)(a1 + 480);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v13 + 40);
      }
      else
      {
        v14 = 0LL;
      }
      v15 = 48;
      if ( v4 != *(_QWORD *)(a1 + 40) )
      {
        v15 = 64;
      }
      ACPIEcLogAction(a1, v15, v60, v14);
      KeReleaseSpinLock(v11, v12);
      __outbyte(v4, v60);
      KeStallExecutionProcessor(1u);
      ++v5;
      v4 = 0LL;
      v6 = 0;
LABEL_15:
      v3 = v54;
      if ( v54 )
      {
        v3 = 0LL;
        v54 = 0LL;
        v59 = 1;
      }
      goto LABEL_21;
    }
    if ( !v6 )
    {
      goto LABEL_15;
    }
    if ( v3 )
    {
      break;
    }
    v10 = v1 & 0x10;
    if ( !v2 )
    {
      if ( v10 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        ACPIEcLogAction(a1, 0x30u, 131, 0LL);
        KeReleaseSpinLock(SpinLock, v16);
        v17 = (int *)(a1 + 2192);
        __outbyte(*(_QWORD *)(a1 + 40), 0x83u);
        v8 = v61;
      }
      else
      {
        v17 = &v53;
      }
      v54 = v17;
      v6 = v9;
      v3 = v54;
      goto LABEL_20;
    }
    v5 += v6;
    KeStallExecutionProcessor(v6);
    v8 = v61;
    v59 = v61;
    if ( !v10 )
    {
      v3 = (int *)(a1 + 2184);
      if ( v6 < *(_DWORD *)(a1 + 68) )
      {
        v3 = v7;
      }
      v54 = v3;
      goto LABEL_21;
    }
    v54 = 0LL;
    if ( v6 >= *(_DWORD *)(a1 + 64) )
    {
      v3 = (int *)(a1 + 2188);
      v54 = (int *)(a1 + 2188);
LABEL_20:
      v59 = v8;
    }
LABEL_21:
    v18 = a1;
    ++v6;
    v19 = (KSPIN_LOCK *)(a1 + 88);
    v20 = __inbyte(*(_QWORD *)(a1 + 32));
    v1 = v20;
    v21 = KeAcquireSpinLockRaiseToDpc(v19);
    ACPIEcLogAction(v18, 0x10u, v1, 0LL);
    v22 = SpinLock;
    KeReleaseSpinLock(SpinLock, v21);
    if ( v51 && (v1 & 0x10) == 0 )
    {
      ++*(_DWORD *)(a1 + 2196);
      v51 = 0;
      v1 |= 0x10u;
    }
    if ( (v1 & 1) != 0 )
    {
      v27 = __inbyte(*(_QWORD *)(a1 + 24));
      v28 = v27;
      v29 = KeAcquireSpinLockRaiseToDpc(v22);
      v30 = *(_QWORD *)(a1 + 480);
      v31 = v29;
      if ( v30 )
      {
        v32 = *(_QWORD *)(v30 + 40);
      }
      else
      {
        v32 = 0LL;
      }
      ACPIEcLogAction(a1, 0x20u, v28, v32);
      KeReleaseSpinLock(v22, v31);
      v33 = *(unsigned __int8 *)(a1 + 488);
      if ( v33 == 1 )
      {
        v2 = v59;
        **(_BYTE **)(a1 + 496) = v28;
        *(_BYTE *)(a1 + 488) = 5;
      }
      else
      {
        v39 = v33 - 2;
        if ( v39 )
        {
          if ( v39 == 1 )
          {
            v40 = *(_BYTE *)(a1 + 489);
            ++*(_DWORD *)(a1 + 2200);
            v2 = v59;
            *(_BYTE *)(a1 + 488) = v40;
            *(_BYTE *)(a1 + 489) = 7;
            v51 = 1;
          }
          else
          {
            if ( *(_DWORD *)(a1 + 2204) < 5u )
            {
              ACPIEcLogError(a1, -2147155953);
            }
            ++*(_DWORD *)(a1 + 2204);
            v2 = v59;
          }
        }
        else
        {
          if ( (_BYTE)v28 )
          {
            v46 = KeAcquireSpinLockRaiseToDpc(v22);
            v47 = 1 << (v28 & 0x1F);
            v48 = v28 >> 5;
            v53 = v47;
            v49 = *(_DWORD *)(a1 + 4 * (v28 >> 5) + 124);
            if ( (v49 & v47) == 0 )
            {
              *(_DWORD *)(a1 + 4 * v48 + 124) = v47 | v49;
              if ( (v47 & *(_DWORD *)(a1 + 4 * v48 + 156)) != 0 )
              {
                v50 = *(unsigned __int8 *)(v28 + a1 + 188);
                *(_BYTE *)(*(_QWORD *)(a1 + 448) + 24 * v50) = *(_BYTE *)(a1 + 445);
                *(_BYTE *)(a1 + 445) = v50;
              }
              else
              {
                *(_BYTE *)(v28 + a1 + 188) = *(_BYTE *)(a1 + 444);
                *(_BYTE *)(a1 + 444) = v28;
              }
            }
            KeReleaseSpinLock(v22, v46);
            v52 = 1;
          }
          v2 = v59;
          *(_BYTE *)(a1 + 488) = 0;
        }
      }
      goto LABEL_2;
    }
    v2 = v59;
    if ( (v1 & 2) == 0 )
    {
      v23 = *(_BYTE *)(a1 + 488);
      switch ( v23 )
      {
        case 5:
          v24 = *(_WORD *)(a1 + 494);
          if ( v24 )
          {
            if ( (v1 & 0x10) != 0 || v24 <= *(_WORD *)(a1 + 2312) && (AcpiOverrideAttributes & 0x1000000) != 0 )
            {
              v44 = *(_BYTE *)(a1 + 490);
              ++*(_QWORD *)(a1 + 496);
              ++*(_BYTE *)(a1 + 491);
              v60 = v44;
              *(_WORD *)(a1 + 494) = v24 - 1;
              v25 = 6;
            }
            else
            {
              *(_BYTE *)(a1 + 489) = 5;
              v25 = 3;
              v60 = -126;
            }
            v4 = *(_QWORD *)(a1 + 40);
            *(_BYTE *)(a1 + 488) = v25;
          }
          else
          {
            v42 = *(PVOID ***)(a1 + 480);
            *(_BYTE *)(a1 + 488) = 0;
            *(_WORD *)(a1 + 494) = 0;
            *(_QWORD *)(a1 + 480) = 0LL;
            v43 = p_P;
            if ( *p_P != &P )
            {
LABEL_71:
              __fastfail(3u);
            }
            v42[1] = p_P;
            *v42 = &P;
            *v43 = v42;
            p_P = (PVOID *)v42;
          }
          break;
        case 4:
          v45 = *(char **)(a1 + 496);
          v4 = *(_QWORD *)(a1 + 24);
          *(_BYTE *)(a1 + 488) = 5;
          v60 = *v45;
          break;
        case 6:
          v4 = *(_QWORD *)(a1 + 24);
          v60 = *(_BYTE *)(a1 + 491);
          v34 = 1;
          if ( *(_BYTE *)(a1 + 490) != 0x80 )
          {
            v34 = 4;
          }
          *(_BYTE *)(a1 + 488) = v34;
          break;
      }
      v2 = v59;
      if ( !v4 && !*(_BYTE *)(a1 + 488) )
      {
        *(_BYTE *)(a1 + 504) = 0;
        if ( (v1 & 0x20) != 0 )
        {
          v4 = *(_QWORD *)(a1 + 40);
          *(_BYTE *)(a1 + 488) = 2;
          v60 = -124;
LABEL_58:
          KeSetTimer((PKTIMER)(a1 + 520), ACPIEcWatchdogTimeout, (PKDPC)(a1 + 584));
          v2 = v59;
        }
        else
        {
          v26 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(a1 + 464), v22);
          if ( v26 )
          {
            *(_QWORD *)(a1 + 480) = v26;
            Blink = v26[1].Blink;
            *(_QWORD *)(a1 + 496) = Blink;
            v37 = BYTE1(v26[1].Flink);
            *(_BYTE *)(a1 + 491) = v37;
            v38 = WORD1(v26[1].Flink);
            *(_WORD *)(a1 + 492) = v38;
            *(_BYTE *)(a1 + 490) = v26[1].Flink;
            *(_QWORD *)(a1 + 496) = (char *)Blink - 1;
            v6 = 0;
            *(_BYTE *)(a1 + 491) = v37 - 1;
            *(_WORD *)(a1 + 494) = v38;
            *(_BYTE *)(a1 + 488) = 5;
            goto LABEL_58;
          }
          v59 = 0;
          KeCancelTimer((PKTIMER)(a1 + 520));
          v2 = 0;
        }
      }
    }
  }
  ++*v3;
  if ( v5 > *(_DWORD *)(a1 + 2208) )
  {
    *(_DWORD *)(a1 + 2208) = v5;
  }
  while ( 1 )
  {
    v35 = (void (__fastcall **)(_QWORD))P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_71;
    }
    v41 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_71;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v41 + 8) = &P;
    v35[4](v35[5]);
    ExFreePoolWithTag(v35, 0);
  }
  if ( v52 )
  {
    ACPIEcDispatchQueries(a1);
  }
}
