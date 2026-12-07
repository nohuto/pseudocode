/*
 * XREFs of StorPortAdapterIdleState
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaMiniportIsFeatureSupported
 */

void __fastcall StorPortAdapterIdleState(__int64 a1, ULONG a2, __int64 a3)
{
  int v3; // esi
  __int64 v6; // r8
  __int64 v7; // r14
  char v8; // r15
  bool v9; // r12
  char v10; // r13
  __int64 v11; // rdx
  int *v12; // rcx
  int v13; // eax
  int v14; // eax
  _DWORD *v15; // rcx
  __int64 v16; // rax
  void (__fastcall *v17)(__int64, __int64, _DWORD *); // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  bool v20; // zf
  __int64 v21; // rcx
  int v22; // edx
  unsigned __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  int *v26; // rcx
  int v27; // eax
  int v28; // eax
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // [rsp+20h] [rbp-68h]
  __int64 v49; // [rsp+28h] [rbp-60h]
  __int64 v50; // [rsp+30h] [rbp-58h]
  _DWORD v51[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v52; // [rsp+48h] [rbp-40h]
  ULONG v53; // [rsp+50h] [rbp-38h]
  int v54; // [rsp+54h] [rbp-34h]

  v3 = a3;
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    McTemplateK0pqqq_EtwWriteTransfer(
      a1,
      &EventAdapterIdleStateStart,
      a3,
      **(_QWORD **)(a1 + 4960),
      *(_DWORD *)(a1 + 56),
      a2,
      a3);
  }
  v6 = a1 + 4960;
  if ( v3 )
  {
    v20 = (*(_BYTE *)(a1 + 108) & 1) == 0;
    v21 = *(_QWORD *)v6;
    *(_QWORD *)(a1 + 5264) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v22 = *(_DWORD *)(v21 + 20);
    if ( v20 )
    {
      *(_DWORD *)(v21 + 20) = v22 & 0xFFFFFFEF;
    }
    else
    {
      *(_DWORD *)(v21 + 20) = v22 | 0x10;
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 5300);
    if ( *(_QWORD *)(a1 + 5264) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v6 + 20LL) & 0x10) != 0 || (*(_BYTE *)(a1 + 108) & 1) != 0 )
      {
        v23 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 5264);
        *(_QWORD *)(a1 + 5272) += v23 / 0x2710;
        if ( v23 / 0x2710 >= 0x2710 )
        {
          ++*(_DWORD *)(a1 + 5308);
        }
      }
      *(_QWORD *)(a1 + 5264) = 0LL;
    }
  }
  *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v3;
  if ( (*(_BYTE *)(a1 + 624) & 0x20) == 0 )
  {
    *(_QWORD *)(a1 + 668) = 0LL;
    *(_QWORD *)(a1 + 676) = 0LL;
    *(_QWORD *)(a1 + 684) = 0LL;
    *(_QWORD *)(a1 + 692) = 0LL;
    *(_DWORD *)(a1 + 664) = 19;
    if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
    {
      *(_DWORD *)(a1 + 664) = 20;
    }
    if ( RaMiniportIsFeatureSupported(v30, 3) )
    {
      *(_DWORD *)(a1 + 664) = 21;
    }
    if ( RaMiniportIsFeatureSupported(v32, 5) )
    {
      *(_DWORD *)(a1 + 664) = 22;
    }
    if ( RaMiniportIsFeatureSupported(v33, 6) )
    {
      *(_DWORD *)(a1 + 664) = 23;
    }
    if ( RaMiniportIsFeatureSupported(v34, 7) )
    {
      *(_DWORD *)(a1 + 664) = 24;
    }
    if ( RaMiniportIsFeatureSupported(v35, 8) )
    {
      *(_DWORD *)(a1 + 664) = 25;
    }
    if ( RaMiniportIsFeatureSupported(v36, 9) )
    {
      *(_DWORD *)(a1 + 664) = 26;
    }
    if ( RaMiniportIsFeatureSupported(v37, 10) )
    {
      *(_DWORD *)(a1 + 664) = 27;
    }
    if ( RaMiniportIsFeatureSupported(v38, 12) )
    {
      *(_DWORD *)(a1 + 664) = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v39, 0LL, a1 + 664) < 0 )
    {
      goto LABEL_32;
    }
    *(_BYTE *)(a1 + 624) |= 0x20u;
  }
  if ( !*(_BYTE *)(a1 + 677) )
  {
    goto LABEL_32;
  }
  if ( *(_DWORD *)(a1 + 96) )
  {
    v7 = *(_QWORD *)(a1 + 5016);
    if ( v7 )
    {
      v8 = 1;
      v9 = 1;
      v10 = 1;
      if ( *(char *)(a1 + 108) >= 0 )
      {
        if ( *(_DWORD *)(a1 + 348) == 4 && !*(_DWORD *)(a1 + 100) )
        {
          v24 = *(_DWORD *)(a1 + 392);
          if ( v24 == 5 || v24 == 17 )
          {
            goto LABEL_17;
          }
          if ( (*(_BYTE *)(a1 + 107) & 0x50) == 0x50 )
          {
            v8 = 0;
            goto LABEL_18;
          }
        }
        v11 = *(_QWORD *)(a1 + 4960);
        if ( !v11 )
        {
LABEL_24:
          if ( (*(_BYTE *)(v7 + 506) & 4) != 0 )
          {
            v9 = 0;
            v10 = 0;
            goto LABEL_27;
          }
          if ( *(_DWORD *)(v7 + 548) == 4 && !*(_DWORD *)(v7 + 1044) && (*(_BYTE *)(v7 + 505) & 0x44) == 0x44 )
          {
            v9 = 0;
            v10 = 0;
            goto LABEL_27;
          }
          if ( (*(_DWORD *)(v7 + 504) & 0x8000) == 0
            || !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 1864)) )
          {
            goto LABEL_27;
          }
          v25 = *(_QWORD *)(v7 + 1872);
          v26 = *(int **)(v25 + 8);
          v27 = *v26;
          if ( *v26 == 1 )
          {
            v28 = v26[2];
            v29 = v26 + 4;
            if ( !v28 )
            {
              v29 = 0LL;
            }
          }
          else
          {
            if ( v27 == 2 )
            {
              if ( !v26[2] )
              {
LABEL_64:
                v9 = 0;
                ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 1864));
                goto LABEL_18;
              }
            }
            else if ( v27 != 3 || !v26[2] )
            {
              goto LABEL_64;
            }
            v29 = v26 + 6;
          }
          if ( v29 )
          {
            if ( *v29 >= 2u )
            {
              if ( *(_DWORD *)(v25 + 16) > v29[9] )
              {
                v9 = 0;
              }
            }
            else if ( *v29 == 1 && (*(_BYTE *)(v7 + 505) & 0x40) != 0 )
            {
              v9 = *(_DWORD *)(v25 + 16) == 0;
            }
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 1864));
            if ( v9 )
            {
              goto LABEL_27;
            }
            goto LABEL_18;
          }
          goto LABEL_64;
        }
        v12 = *(int **)(v11 + 8);
        v13 = *v12;
        if ( *v12 == 1 )
        {
          v14 = v12[2];
          v15 = v12 + 4;
          if ( !v14 )
          {
            v15 = 0LL;
          }
        }
        else
        {
          if ( v13 == 2 )
          {
            if ( !v12[2] )
            {
              goto LABEL_17;
            }
          }
          else if ( v13 != 3 || !v12[2] )
          {
            goto LABEL_17;
          }
          v15 = v12 + 6;
        }
        if ( v15 )
        {
          if ( *v15 < 2u )
          {
            if ( *v15 == 1 && (*(_BYTE *)(a1 + 107) & 0x40) != 0 && *(_DWORD *)(v11 + 16) )
            {
              v8 = 0;
              goto LABEL_18;
            }
          }
          else if ( *(_DWORD *)(v11 + 16) > v15[9] )
          {
            v8 = 0;
            goto LABEL_18;
          }
          goto LABEL_24;
        }
      }
LABEL_17:
      v8 = 0;
LABEL_18:
      v10 = 0;
LABEL_27:
      *(_BYTE *)(a1 + 4893) = v8;
      *(_BYTE *)(v7 + 1862) = v9;
      *(_BYTE *)(v7 + 1863) = v10;
    }
  }
  if ( (*(_BYTE *)(a1 + 624) & 0x20) != 0 )
  {
LABEL_29:
    if ( *(_BYTE *)(a1 + 677) )
    {
      v16 = *(_QWORD *)(a1 + 608);
      v51[0] = 1;
      v51[1] = 24;
      v52 = 0LL;
      v53 = a2;
      v54 = v3;
      v17 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(v16 + 120);
      if ( v17 )
      {
        v17(*(_QWORD *)(a1 + 616) + 16LL, 9LL, v51);
      }
    }
    goto LABEL_32;
  }
  *(_QWORD *)(a1 + 668) = 0LL;
  *(_QWORD *)(a1 + 676) = 0LL;
  *(_QWORD *)(a1 + 684) = 0LL;
  *(_QWORD *)(a1 + 692) = 0LL;
  *(_DWORD *)(a1 + 664) = 19;
  if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
  {
    *(_DWORD *)(a1 + 664) = 20;
  }
  if ( RaMiniportIsFeatureSupported(v31, 3) )
  {
    *(_DWORD *)(a1 + 664) = 21;
  }
  if ( RaMiniportIsFeatureSupported(v40, 5) )
  {
    *(_DWORD *)(a1 + 664) = 22;
  }
  if ( RaMiniportIsFeatureSupported(v41, 6) )
  {
    *(_DWORD *)(a1 + 664) = 23;
  }
  if ( RaMiniportIsFeatureSupported(v42, 7) )
  {
    *(_DWORD *)(a1 + 664) = 24;
  }
  if ( RaMiniportIsFeatureSupported(v43, 8) )
  {
    *(_DWORD *)(a1 + 664) = 25;
  }
  if ( RaMiniportIsFeatureSupported(v44, 9) )
  {
    *(_DWORD *)(a1 + 664) = 26;
  }
  if ( RaMiniportIsFeatureSupported(v45, 10) )
  {
    *(_DWORD *)(a1 + 664) = 27;
  }
  if ( RaMiniportIsFeatureSupported(v46, 12) )
  {
    *(_DWORD *)(a1 + 664) = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v47, 0LL, a1 + 664) >= 0 )
  {
    *(_BYTE *)(a1 + 624) |= 0x20u;
    goto LABEL_29;
  }
LABEL_32:
  PoFxCompleteIdleState(**(POHANDLE **)(a1 + 4960), a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_140176512 & 0x10) != 0 )
    {
      LODWORD(v50) = v3;
      LODWORD(v49) = a2;
      LODWORD(v48) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqqq_EtwWriteTransfer(v18, &EventAdapterIdleStateStop, v19, **(_QWORD **)(a1 + 4960), v48, v49, v50);
    }
  }
}
