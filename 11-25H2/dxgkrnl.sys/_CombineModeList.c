/*
 * XREFs of _CombineModeList
 * Callers:
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _UpgradeDispModeFlags
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall CombineModeList(unsigned int *a1, __int64 a2, unsigned __int64 a3, __int64 a4, char a5)
{
  unsigned int v5; // r13d
  __int64 v6; // r11
  unsigned int v7; // r9d
  void **v8; // r14
  unsigned int v10; // r10d
  unsigned int v11; // r12d
  _DWORD *v12; // r15
  char v13; // r10
  unsigned int v14; // ebx
  __int64 v15; // rdi
  int v16; // eax
  int *v17; // rcx
  int v18; // eax
  SIZE_T v19; // rax
  PVOID v20; // rdi
  __int64 v22; // rdx
  unsigned int v23; // r15d
  unsigned int v24; // ebp
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // edi
  unsigned int v28; // ecx
  unsigned int v29; // r13d
  unsigned int *v30; // rbx
  unsigned int v31; // r9d
  __int64 v32; // r10
  int v33; // [rsp+50h] [rbp-58h]
  unsigned int v34; // [rsp+54h] [rbp-54h]
  unsigned int v35; // [rsp+58h] [rbp-50h]
  __int64 v36; // [rsp+60h] [rbp-48h]
  unsigned int v37; // [rsp+C0h] [rbp+18h]

  v37 = a3;
  v5 = a3;
  v6 = a4;
  v34 = -1;
  v7 = -1;
  v33 = -1;
  v8 = (void **)a2;
  if ( !(_DWORD)a3 )
  {
    return 0LL;
  }
  v10 = *a1;
  v11 = *a1;
  v35 = *a1;
  if ( a5 )
  {
    v23 = 0;
    v24 = 0;
    a2 = v6;
    a3 = (unsigned int)a3;
    do
    {
      v25 = *(_DWORD *)a2;
      a2 += 44LL;
      v26 = v24;
      v24 = *(_DWORD *)(a2 - 40);
      if ( v25 <= v23 )
      {
        v25 = v23;
      }
      v23 = v25;
      if ( v24 <= v26 )
      {
        v24 = v26;
      }
      --a3;
    }
    while ( a3 );
    v27 = 0;
    v11 = 0;
    if ( v10 )
    {
      v28 = v10;
      v29 = -1;
      do
      {
        v30 = (unsigned int *)((char *)*v8 + 44 * v27);
        if ( v29 == -1 || (a3 = *v30, (unsigned int)a3 > v29) )
        {
          v29 = *v30;
          a3 = *v30;
        }
        if ( v7 == -1 || (a2 = v30[1], (unsigned int)a2 > v7) )
        {
          a2 = v30[1];
          v33 = v30[1];
        }
        if ( (v30[10] & 0x40) != 0 || (unsigned int)a2 <= v24 && (unsigned int)a3 <= v23 )
        {
          if ( v27 != v11 )
          {
            if ( v27 <= v11 )
            {
              WdLogSingleEntry0(1LL, a2, a3);
              WdLogGlobalForLineNumber = 2803;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i > j", 2803LL, 0LL, 0LL, 0LL, 0LL);
            }
            a2 = (__int64)*v8 + 44 * v11;
            *(_OWORD *)a2 = *(_OWORD *)v30;
            *(_OWORD *)(a2 + 16) = *((_OWORD *)v30 + 1);
            *(_QWORD *)(a2 + 32) = *((_QWORD *)v30 + 4);
            *(_DWORD *)(a2 + 40) = v30[10];
            v28 = *a1;
          }
          ++v11;
        }
        v7 = v33;
        ++v27;
      }
      while ( v27 < v28 );
      v10 = v35;
      v6 = a4;
      v34 = v29;
      v5 = v37;
    }
    *a1 = v11;
  }
  if ( v5 )
  {
    a2 = v5;
    v12 = (_DWORD *)(v6 + 32);
    v36 = v5;
    while ( 1 )
    {
      v13 = 0;
      if ( (v12[2] & 0x40) == 0 && (*(v12 - 8) > v34 || *(v12 - 7) > v7) )
      {
        break;
      }
      v14 = 0;
      if ( *a1 )
      {
        do
        {
          v15 = (__int64)*v8 + 44 * v14;
          if ( *(v12 - 8) == *(_DWORD *)v15 )
          {
            v22 = (unsigned int)*(v12 - 7);
            if ( (_DWORD)v22 == *(_DWORD *)(v15 + 4) )
            {
              a3 = (int)*(v12 - 6);
              if ( *((_QWORD *)v12 - 3) == *(_QWORD *)(v15 + 8)
                && *(v12 - 1) == *(_DWORD *)(v15 + 28)
                && *v12 == *(_DWORD *)(v15 + 32)
                && *(v12 - 2) == *(_DWORD *)(v15 + 24)
                && ((*(_BYTE *)(v15 + 40) ^ *((_BYTE *)v12 + 8)) & 0x10) == 0 )
              {
                if ( *(v12 - 4) != *(_DWORD *)(v15 + 16) || *(v12 - 3) != *(_DWORD *)(v15 + 20) )
                {
                  WdLogSingleEntry4(7LL, (unsigned int)*(v12 - 8), v22, (int)*(v12 - 6), (unsigned int)*(v12 - 5));
                  WdLogGlobalForLineNumber = 2855;
                  WdLogSingleEntry4(
                    7LL,
                    (unsigned int)*(v12 - 4),
                    (unsigned int)*(v12 - 3),
                    *(unsigned int *)(v15 + 16),
                    *(unsigned int *)(v15 + 20));
                  WdLogGlobalForLineNumber = 2861;
                }
                UpgradeDispModeFlags(v15, (__int64)(v12 - 8));
                v13 = 1;
              }
            }
          }
          ++v14;
        }
        while ( v14 < *a1 );
        a2 = v36;
      }
      v16 = v12[2];
      v17 = v12 + 2;
      if ( v13 )
      {
        goto LABEL_31;
      }
      ++v11;
      v18 = v12[2] & 0x1FF | 0x200;
LABEL_14:
      v7 = v33;
      v12 += 11;
      --a2;
      *v17 = v18;
      v36 = a2;
      if ( !a2 )
      {
        v5 = v37;
        v10 = v35;
        v6 = a4;
        goto LABEL_16;
      }
    }
    v16 = v12[2];
    v17 = v12 + 2;
LABEL_31:
    v18 = v16 & 0x1FF;
    goto LABEL_14;
  }
LABEL_16:
  if ( v11 > v10 )
  {
    v19 = 44LL * v11;
    if ( !is_mul_ok(v11, 0x2CuLL) )
    {
      v19 = -1LL;
    }
    v20 = operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v20 )
    {
      WdLogSingleEntry1(6LL, v11);
      WdLogGlobalForLineNumber = 2903;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for the combined mode list for %I64d of D3DKMT_DISPLAYMODE.",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    a2 = (__int64)*v8;
    if ( *v8 )
    {
      memmove(v20, (const void *)a2, 44LL * *a1);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v8);
    }
    v6 = a4;
    *v8 = v20;
  }
  v31 = *a1;
  if ( *a1 < v11 )
  {
    if ( v5 )
    {
      a3 = v6 + 40;
      v32 = v5;
      do
      {
        if ( *(_DWORD *)a3 >= 0x200u )
        {
          *(_DWORD *)a3 &= 0x1FFu;
          a2 = (__int64)*v8 + 44 * v31++;
          *(_OWORD *)a2 = *(_OWORD *)(a3 - 40);
          *(_OWORD *)(a2 + 16) = *(_OWORD *)(a3 - 24);
          *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 - 8);
          *(_DWORD *)(a2 + 40) = *(_DWORD *)a3;
        }
        a3 += 44LL;
        --v32;
      }
      while ( v32 );
    }
    if ( v11 != v31 )
    {
      WdLogSingleEntry0(1LL, a2, a3);
      WdLogGlobalForLineNumber = 2942;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TotalModes == j", 2942LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  *a1 = v11;
  return 0LL;
}
