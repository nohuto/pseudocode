/*
 * XREFs of ACPIDeviceIdMutiStringMatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIAnsiStringToWideHelper
 *     ACPIConvertWideStringToUpperCaseHelper
 *     memmove
 *     memset
 */

__int64 __fastcall ACPIDeviceIdMutiStringMatchCallback(
        __int64 **a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6)
{
  __int64 v6; // rbp
  wchar_t *v10; // r14
  unsigned int v11; // edi
  unsigned int v12; // r15d
  __int64 *v13; // rsi
  __int64 v14; // rsi
  int v15; // r8d
  unsigned int i; // r12d
  __int64 v17; // rax
  __int64 v18; // rbp
  __int64 v19; // rbx
  size_t v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  wchar_t *v23; // rax
  const wchar_t *v24; // rbp
  __int64 v25; // r12
  __int64 v26; // rbx
  unsigned int j; // esi
  unsigned int k; // ebx
  wchar_t *v29; // rcx
  int v31; // [rsp+20h] [rbp-168h]
  SIZE_T v33; // [rsp+30h] [rbp-158h]
  wchar_t *Pool2; // [rsp+38h] [rbp-150h]
  wchar_t *v35[32]; // [rsp+40h] [rbp-148h] BYREF

  v6 = a3;
  v10 = 0LL;
  memset(v35, 0, sizeof(v35));
  v11 = 1;
  v12 = 0;
  if ( a2 == 1 )
  {
    v13 = *a1;
    if ( *((_DWORD *)v13 + 2) >= 0x18u )
    {
      v14 = *v13;
      if ( v14 )
      {
        if ( a6 == a4 && *(_QWORD *)(v14 + 8) >= 4uLL )
        {
          if ( *(_QWORD *)(v14 + 8) == 4LL )
          {
            return 0;
          }
          if ( a4 <= 0x10 )
          {
            v15 = *(_DWORD *)(v14 + 16);
            v31 = v15;
            for ( i = 0; i < a4; ++i )
            {
              v17 = *(_QWORD *)(v6 + 8LL * i);
              if ( v17 && *(_DWORD *)(a5 + 4LL * i) == v15 )
              {
                v18 = -1LL;
                do
                {
                  ++v18;
                }
                while ( *(_BYTE *)(v17 + v18) );
                if ( (unsigned int)v18 > 0x7FFE )
                {
                  goto LABEL_32;
                }
                v19 = 2LL * v12;
                LOWORD(v35[v19]) = 2 * v18;
                v33 = (unsigned __int16)(2 * v18 + 2);
                WORD1(v35[v19]) = v33;
                Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v33, 'SpcA');
                v35[2 * v12 + 1] = Pool2;
                if ( !Pool2 )
                {
                  goto LABEL_32;
                }
                v20 = (unsigned int)(v18 + 1);
                v6 = a3;
                memmove(Pool2, *(const void **)(a3 + 8LL * i), v20);
                ACPIAnsiStringToWideHelper(Pool2, v33);
                ACPIConvertWideStringToUpperCaseHelper(v21, v22);
                v15 = v31;
                ++v12;
              }
            }
            if ( !v12 )
            {
              return 0;
            }
            v23 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *(_QWORD *)(v14 + 8), 'SpcA');
            v10 = v23;
            if ( v23 )
            {
              memmove(v23, *(const void **)v14, *(_QWORD *)(v14 + 8));
              ACPIConvertWideStringToUpperCaseHelper((__int64)v10, *(_QWORD *)(v14 + 8) - 4LL);
              v24 = v10;
              v11 = 0;
              LODWORD(v25) = 0;
LABEL_22:
              if ( *v24 )
              {
                v26 = -1LL;
                do
                {
                  ++v26;
                }
                while ( v24[v26] );
                for ( j = 0; ; ++j )
                {
                  if ( j >= v12 )
                  {
                    v25 = (unsigned int)(v26 + v25 + 1);
                    v24 = &v10[v25];
                    goto LABEL_22;
                  }
                  if ( 2 * (unsigned __int64)(unsigned int)v26 >= LOWORD(v35[2 * j]) && wcsstr(v24, v35[2 * j + 1]) )
                  {
                    break;
                  }
                }
                v11 = 2;
              }
            }
          }
        }
      }
    }
  }
LABEL_32:
  for ( k = 0; k < v12; ++k )
  {
    v29 = v35[2 * k + 1];
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 'SpcA');
    }
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'SpcA');
  }
  return v11;
}
