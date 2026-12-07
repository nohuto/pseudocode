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
  char v2; // si
  int *v3; // r14
  __int64 v4; // r15
  char v5; // r13
  ULONG v6; // ebp
  char v7; // di
  ULONG v8; // eax
  KIRQL v9; // al
  __int64 v10; // rcx
  KIRQL v11; // di
  __int64 v12; // r9
  unsigned __int8 v13; // dl
  char v14; // si
  KIRQL v15; // di
  char v16; // al
  KIRQL v17; // di
  unsigned __int8 v18; // al
  __int64 v19; // rdi
  KIRQL v20; // al
  __int64 v21; // r9
  KIRQL v22; // bp
  char v23; // al
  KIRQL v24; // al
  int v25; // edx
  KIRQL v26; // r10
  __int64 v27; // r8
  int v28; // ecx
  __int64 v29; // r8
  char v30; // al
  char v31; // al
  unsigned __int16 v32; // cx
  PVOID **v33; // rcx
  PVOID **v34; // rax
  char *v35; // rax
  PLIST_ENTRY v36; // rax
  _LIST_ENTRY *Blink; // rcx
  char v38; // r8
  __int16 v39; // dx
  void (__fastcall **v40)(_QWORD); // rdi
  __int64 v41; // rax
  ULONG v42; // [rsp+20h] [rbp-58h]
  int v43; // [rsp+24h] [rbp-54h] BYREF
  PVOID P; // [rsp+28h] [rbp-50h] BYREF
  PVOID *p_P; // [rsp+30h] [rbp-48h]
  char v46; // [rsp+88h] [rbp+10h]
  char v47; // [rsp+90h] [rbp+18h]
  char v48; // [rsp+98h] [rbp+20h]

  v43 = 0;
  v47 = 0;
  v48 = 0;
  v2 = 0;
  p_P = &P;
  v3 = 0LL;
  v4 = 0LL;
  P = &P;
  v5 = 0;
  v6 = 0;
  v7 = 1;
  v8 = 0;
  v46 = 1;
  v42 = 0;
  while ( 1 )
  {
    if ( v4 )
    {
LABEL_3:
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
      v10 = *(_QWORD *)(a1 + 488);
      v11 = v9;
      if ( v10 )
      {
        v12 = *(_QWORD *)(v10 + 40);
      }
      else
      {
        v12 = 0LL;
      }
      v13 = 48;
      if ( v4 != *(_QWORD *)(a1 + 40) )
      {
        v13 = 64;
      }
      ACPIEcLogAction(a1, v13, v5, v12);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v11);
      __outbyte(v4, v5);
      KeStallExecutionProcessor(1u);
      ++v42;
      v4 = 0LL;
      v6 = 0;
LABEL_10:
      if ( v3 )
      {
        v3 = 0LL;
        v46 = 1;
      }
      goto LABEL_22;
    }
    if ( !v6 )
    {
      goto LABEL_10;
    }
    if ( v3 )
    {
      break;
    }
    v14 = v2 & 0x10;
    if ( v7 )
    {
      v42 = v6 + v8;
      KeStallExecutionProcessor(v6);
      if ( v14 )
      {
        if ( v6 >= *(_DWORD *)(a1 + 64) )
        {
          v3 = (int *)(a1 + 2196);
        }
      }
      else if ( v6 >= *(_DWORD *)(a1 + 68) )
      {
        v3 = (int *)(a1 + 2192);
      }
    }
    else if ( v14 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
      ACPIEcLogAction(a1, 0x30u, 131, 0LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v15);
      __outbyte(*(_QWORD *)(a1 + 40), 0x83u);
      v3 = (int *)(a1 + 2200);
    }
    else
    {
      v3 = &v43;
    }
LABEL_22:
    v16 = __inbyte(*(_QWORD *)(a1 + 32));
    v2 = v16;
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
    ACPIEcLogAction(a1, 0x10u, v2, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v17);
    if ( v47 && (v2 & 0x10) == 0 )
    {
      ++*(_DWORD *)(a1 + 2204);
      v47 = 0;
      v2 |= 0x10u;
    }
    if ( (v2 & 1) != 0 )
    {
      v18 = __inbyte(*(_QWORD *)(a1 + 24));
      v19 = v18;
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
      v21 = *(_QWORD *)(a1 + 488);
      v22 = v20;
      if ( v21 )
      {
        v21 = *(_QWORD *)(v21 + 40);
      }
      ACPIEcLogAction(a1, 0x20u, v19, v21);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v22);
      switch ( *(_BYTE *)(a1 + 496) )
      {
        case 1:
          v6 = 0;
          **(_BYTE **)(a1 + 504) = v19;
          v8 = v42;
          v7 = v46;
          *(_BYTE *)(a1 + 496) = 5;
          break;
        case 2:
          if ( (_BYTE)v19 )
          {
            v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
            v25 = 1 << v19;
            v26 = v24;
            v27 = (unsigned __int8)v19 >> 5;
            v43 = 1 << v19;
            v28 = *(_DWORD *)(a1 + 4 * v27 + 124);
            if ( (v28 & (1 << v19)) == 0 )
            {
              *(_DWORD *)(a1 + 4 * v27 + 124) = v25 | v28;
              if ( (v25 & *(_DWORD *)(a1 + 4 * v27 + 156)) != 0 )
              {
                v29 = *(unsigned __int8 *)(a1 + v19 + 188);
                *(_BYTE *)(*(_QWORD *)(a1 + 456) + 24 * v29) = *(_BYTE *)(a1 + 446);
                *(_BYTE *)(a1 + 446) = v29;
              }
              else
              {
                v30 = *(_BYTE *)(a1 + 444);
                if ( *(_BYTE *)(a1 + 464) )
                {
                  if ( v30 )
                  {
                    *(_BYTE *)(a1 + *(unsigned __int8 *)(a1 + 445) + 188) = v19;
                  }
                  else
                  {
                    *(_BYTE *)(a1 + 444) = v19;
                  }
                  *(_BYTE *)(a1 + 445) = v19;
                }
                else
                {
                  *(_BYTE *)(a1 + v19 + 188) = v30;
                  *(_BYTE *)(a1 + 444) = v19;
                }
              }
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 88), v26);
            v48 = 1;
          }
          v8 = v42;
          v6 = 0;
          v7 = v46;
          *(_BYTE *)(a1 + 496) = 0;
          break;
        case 3:
          v23 = *(_BYTE *)(a1 + 497);
          ++*(_DWORD *)(a1 + 2208);
          v7 = v46;
          v6 = 0;
          *(_BYTE *)(a1 + 496) = v23;
          v8 = v42;
          *(_BYTE *)(a1 + 497) = 7;
          v47 = 1;
          break;
        default:
          if ( *(_DWORD *)(a1 + 2212) < 5u )
          {
            ACPIEcLogError(a1, -2147155953);
          }
          ++*(_DWORD *)(a1 + 2212);
          v8 = v42;
          v6 = 0;
          v7 = v46;
          break;
      }
    }
    else
    {
      v8 = v42;
      ++v6;
      v7 = v46;
      if ( (v2 & 2) == 0 )
      {
        if ( *(_BYTE *)(a1 + 496) == 4 )
        {
          v35 = *(char **)(a1 + 504);
          *(_BYTE *)(a1 + 496) = 5;
          v5 = *v35;
LABEL_64:
          v4 = *(_QWORD *)(a1 + 24);
          goto LABEL_65;
        }
        if ( *(_BYTE *)(a1 + 496) != 5 )
        {
          if ( *(_BYTE *)(a1 + 496) != 6 )
          {
            goto LABEL_65;
          }
          v31 = 1;
          v5 = *(_BYTE *)(a1 + 499);
          if ( *(_BYTE *)(a1 + 498) != 0x80 )
          {
            v31 = 4;
          }
          *(_BYTE *)(a1 + 496) = v31;
          goto LABEL_64;
        }
        v32 = *(_WORD *)(a1 + 502);
        if ( v32 )
        {
          if ( (v2 & 0x10) != 0 || v32 <= *(_WORD *)(a1 + 2320) && (AcpiOverrideAttributes & 0x1000000) != 0 )
          {
            ++*(_QWORD *)(a1 + 504);
            ++*(_BYTE *)(a1 + 499);
            v5 = *(_BYTE *)(a1 + 498);
            *(_WORD *)(a1 + 502) = v32 - 1;
            v4 = *(_QWORD *)(a1 + 40);
            *(_BYTE *)(a1 + 496) = 6;
          }
          else
          {
            *(_BYTE *)(a1 + 497) = 5;
            v4 = *(_QWORD *)(a1 + 40);
            v5 = -126;
            *(_BYTE *)(a1 + 496) = 3;
          }
        }
        else
        {
          v33 = (PVOID **)p_P;
          *(_BYTE *)(a1 + 496) = 0;
          *(_WORD *)(a1 + 502) = 0;
          v34 = *(PVOID ***)(a1 + 488);
          *(_QWORD *)(a1 + 488) = 0LL;
          if ( *v33 != &P )
          {
            goto LABEL_79;
          }
          v34[1] = (PVOID *)v33;
          *v34 = &P;
          *v33 = (PVOID *)v34;
          p_P = (PVOID *)v34;
        }
LABEL_65:
        v8 = v42;
        if ( v4 )
        {
          goto LABEL_3;
        }
        if ( !*(_BYTE *)(a1 + 496) )
        {
          *(_BYTE *)(a1 + 512) = 0;
          if ( (v2 & 0x20) != 0 )
          {
            v4 = *(_QWORD *)(a1 + 40);
            v5 = -124;
            *(_BYTE *)(a1 + 496) = 2;
            goto LABEL_71;
          }
          v36 = ExInterlockedRemoveHeadList((PLIST_ENTRY)(a1 + 472), (PKSPIN_LOCK)(a1 + 88));
          if ( v36 )
          {
            *(_QWORD *)(a1 + 488) = v36;
            Blink = v36[1].Blink;
            *(_QWORD *)(a1 + 504) = Blink;
            v38 = BYTE1(v36[1].Flink);
            *(_BYTE *)(a1 + 499) = v38;
            v39 = WORD1(v36[1].Flink);
            v6 = 0;
            *(_WORD *)(a1 + 500) = v39;
            *(_BYTE *)(a1 + 498) = v36[1].Flink;
            *(_QWORD *)(a1 + 504) = (char *)Blink - 1;
            *(_BYTE *)(a1 + 499) = v38 - 1;
            *(_WORD *)(a1 + 502) = v39;
            *(_BYTE *)(a1 + 496) = 5;
LABEL_71:
            KeSetTimer((PKTIMER)(a1 + 528), ACPIEcWatchdogTimeout, (PKDPC)(a1 + 592));
            v8 = v42;
          }
          else
          {
            v7 = 0;
            v46 = 0;
            KeCancelTimer((PKTIMER)(a1 + 528));
            v8 = v42;
          }
        }
      }
    }
  }
  ++*v3;
  if ( v8 > *(_DWORD *)(a1 + 2216) )
  {
    *(_DWORD *)(a1 + 2216) = v8;
  }
  while ( 1 )
  {
    v40 = (void (__fastcall **)(_QWORD))P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P || (v41 = *(_QWORD *)P, *(PVOID *)(*(_QWORD *)P + 8LL) != P) )
    {
LABEL_79:
      __fastfail(3u);
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v41 + 8) = &P;
    v40[4](v40[5]);
    ExFreePoolWithTag(v40, 0);
  }
  if ( v48 )
  {
    ACPIEcDispatchQueries(a1);
  }
}
