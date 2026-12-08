/*
 * XREFs of MiCreateDescriptorPfns
 * Callers:
 *     MiSwitchToPfns
 * Callees:
 *     MiClearStaleSecurePageMapping
 *     MiInitializeNewPfns
 *     MiMarkPfnVerified
 *     MiRestrictRangeToNode
 *     MxCreateFreePfns
 *     MxInsertEnclaveBootPages
 */

char __fastcall MiCreateDescriptorPfns(__int64 a1, __m128i *a2, __m128i *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // esi
  int v9; // r15d
  ULONG_PTR i; // rdi
  ULONG_PTR v11; // rdx
  ULONG_PTR v12; // rcx
  ULONG_PTR v13; // rax
  unsigned __int64 v14; // r14
  unsigned int v15; // eax
  __m128i *v16; // r8
  ULONG_PTR *v17; // rcx
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+50h] [rbp-48h]
  __int128 v21; // [rsp+60h] [rbp-38h]

  v3 = *(_QWORD *)(a1 + 40);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    goto LABEL_4;
  }
  if ( --v3 )
  {
    v6 = 1LL;
LABEL_4:
    v7 = 48 * v6;
    v8 = *(_DWORD *)(a1 + 24) & 0x1FFFFFFF;
    v9 = *(_DWORD *)(a1 + 24) & 0x20000000;
    LOBYTE(v6) = 0;
    for ( i = v7 - 0x220000000000LL; ; i += 48LL )
    {
      while ( 1 )
      {
        if ( !v3 )
        {
          return v6;
        }
        if ( v9 )
        {
          v11 = 0LL;
          v12 = i + 8;
          do
          {
            if ( (*(_BYTE *)(v12 + 26) & 7) != 0 )
            {
              break;
            }
            v6 = *(_QWORD *)v12;
            if ( *(_QWORD *)v12 )
            {
              break;
            }
            ++v11;
            v12 += 48LL;
          }
          while ( v11 < v3 );
        }
        else
        {
          v11 = v3;
        }
        if ( !v11 )
        {
          break;
        }
        v13 = MiRestrictRangeToNode(0xAAAAAAAAAAAAAAABuLL * ((__int64)(i + 0x220000000000LL) >> 4), v11);
        v14 = v13;
        if ( ((v8 - 9) & 0xFFFFFFDD) != 0 || v8 == 43 )
        {
          if ( ((v8 - 33) & 0xFFFFFFFD) != 0 )
          {
            if ( v8 == 29 || v8 == 36 )
            {
              v15 = 256;
              v16 = a3;
            }
            else
            {
              v15 = 128;
              v16 = a2;
            }
            MiInitializeNewPfns(i, v14, v16, (__int64)&MiSystemPartition, v15, 0LL, 0LL);
          }
          else
          {
            MxInsertEnclaveBootPages(0xAAAAAAAAAAAAAAABuLL * ((__int64)(i + 0x220000000000LL) >> 4), v13, v8);
          }
        }
        else
        {
          DWORD2(v20) = 2;
          *(_QWORD *)&v21 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(i + 0x220000000000LL) >> 4);
          *((_QWORD *)&v21 + 1) = v13;
          MxCreateFreePfns((__int64)&v19);
        }
        v3 -= v14;
        LOBYTE(v6) = 48 * v14;
        i += 48 * v14;
      }
      if ( v8 == 29 || v8 == 36 )
      {
        v17 = *(ULONG_PTR **)(i + 8);
        if ( !v17 )
        {
          goto LABEL_29;
        }
        if ( v8 == 29 )
        {
          MiClearStaleSecurePageMapping(v17);
LABEL_29:
          LOBYTE(v6) = MiInitializeNewPfns(i, 1uLL, a3, (__int64)&MiSystemPartition, 0x100u, 0LL, 0LL);
          goto LABEL_30;
        }
        LOBYTE(v6) = MiMarkPfnVerified(i, 0);
      }
LABEL_30:
      --v3;
    }
  }
  return v6;
}
