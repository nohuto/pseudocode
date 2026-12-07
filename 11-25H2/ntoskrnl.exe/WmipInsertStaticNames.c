/*
 * XREFs of WmipInsertStaticNames
 * Callers:
 *     WmipIncludeStaticNames
 *     WmipQueryAllData
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfW
 *     WmipStaticInstanceNameSize
 */

unsigned __int64 __fastcall WmipInsertStaticNames(unsigned int *a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned int v7; // ebp
  __int64 v8; // rbx
  unsigned int v9; // r12d
  unsigned int v10; // ebp
  unsigned int v11; // edi
  _DWORD *v12; // rcx
  __int64 v13; // r13
  _WORD *v14; // rdx
  unsigned int v15; // r10d
  _DWORD *v16; // rbp
  unsigned int v17; // r12d
  _WORD *v18; // r13
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  _WORD *v21; // rcx
  __int64 v22; // r8
  __int16 v23; // ax
  _WORD *v24; // rax
  unsigned __int64 v25; // rcx
  _WORD *v26; // rax
  unsigned __int64 v27; // rax
  char *v28; // rcx
  unsigned __int64 v29; // rdx
  __int64 v30; // r8
  signed __int64 v31; // r9
  __int16 v32; // ax
  char *v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // rbp
  __int64 v37; // r15
  __int64 v38; // rbx
  const wchar_t *v39; // r8
  _WORD *v40; // rdi
  unsigned int v41; // r12d
  unsigned int v42; // ebx
  unsigned int v43; // [rsp+20h] [rbp-68h]
  __int64 v44; // [rsp+20h] [rbp-68h]
  _DWORD *v45; // [rsp+28h] [rbp-60h]
  _WORD *v46; // [rsp+30h] [rbp-58h]
  wchar_t pszDest[8]; // [rsp+38h] [rbp-50h] BYREF

  result = *(unsigned int *)(a3 + 16);
  *(_QWORD *)pszDest = a3;
  if ( (result & 3) != 0 )
  {
    v43 = *(_DWORD *)(a3 + 72);
    result = *a1;
    if ( (int)result + 3 >= (unsigned int)result )
    {
      v7 = (result + 3) & 0xFFFFFFFC;
      v8 = v7;
      result = WmipStaticInstanceNameSize(a3);
      v9 = result;
      if ( (unsigned int)result <= ~v7 )
      {
        v10 = result + v7;
        HIDWORD(v44) = v10;
        if ( v10 > a2 )
        {
          *a1 = 56;
          a1[11] = 32;
          a1[12] = v10;
          return result;
        }
        v11 = v43;
        v12 = (unsigned int *)((char *)a1 + v8);
        a1[14] = v8;
        v13 = v43;
        result = *(unsigned int *)(a3 + 16);
        v14 = (_WORD *)((char *)&a1[v43] + v8);
        v46 = v14;
        if ( (result & 1) != 0 )
        {
          if ( (result & 0x20000) != 0 )
          {
            a1[11] |= 0x10000u;
          }
          LODWORD(v44) = 0;
          v15 = 0;
          if ( !v11 )
          {
            goto LABEL_7;
          }
          v16 = (unsigned int *)((char *)a1 + v8);
          do
          {
            v17 = v9 - 2;
            v18 = v14 + 1;
            *v16++ = (_DWORD)v14 - (_DWORD)a1;
            v19 = (unsigned __int64)v17 >> 1;
            if ( v19 )
            {
              v20 = (unsigned __int64)v17 >> 1;
              v21 = v18;
              v22 = *(_QWORD *)(a3 + 88) + 4LL - (_QWORD)v18;
              do
              {
                if ( !(2147483646 - v19 + v20) )
                {
                  break;
                }
                v23 = *(_WORD *)((char *)v21 + v22);
                if ( !v23 )
                {
                  break;
                }
                *v21++ = v23;
                --v20;
              }
              while ( v20 );
              v24 = v21 - 1;
              if ( v20 )
              {
                v24 = v21;
              }
              *v24 = 0;
            }
            RtlStringCbPrintfW(pszDest, 0xEuLL, L"%d", v15 + **(_DWORD **)(a3 + 88), v44);
            if ( v19 )
            {
              v25 = (unsigned __int64)v17 >> 1;
              v26 = v18;
              do
              {
                if ( !*v26 )
                {
                  break;
                }
                ++v26;
                --v25;
              }
              while ( v25 );
              v27 = v25 ? v19 - v25 : 0LL;
              if ( v25 )
              {
                v28 = (char *)&v18[v27];
                v29 = v19 - v27;
                if ( v19 != v27 )
                {
                  v30 = 2147483646LL;
                  v31 = (char *)pszDest - v28;
                  do
                  {
                    if ( !v30 )
                    {
                      break;
                    }
                    v32 = *(_WORD *)&v28[v31];
                    if ( !v32 )
                    {
                      break;
                    }
                    *(_WORD *)v28 = v32;
                    --v30;
                    v28 += 2;
                    --v29;
                  }
                  while ( v29 );
                }
                v33 = v28 - 2;
                if ( v29 )
                {
                  v33 = v28;
                }
                *(_WORD *)v33 = 0;
              }
            }
            v34 = -1LL;
            do
            {
              ++v34;
            }
            while ( v18[v34] );
            v35 = 2 * v34 + 2;
            v9 = v17 - v35;
            v15 = v44 + 1;
            result = (unsigned __int64)v35 >> 1;
            *v46 = v35;
            LODWORD(v44) = v15;
            v14 = &v46[result + 1];
            v46 = v14;
          }
          while ( v15 < v11 );
        }
        else
        {
          if ( (result & 2) == 0 || !v43 )
          {
            goto LABEL_7;
          }
          v36 = *(_QWORD *)pszDest;
          v37 = 0LL;
          do
          {
            *v12 = (_DWORD)v14 - (_DWORD)a1;
            v38 = -1LL;
            v45 = v12 + 1;
            v39 = *(const wchar_t **)(v37 + *(_QWORD *)(v36 + 88));
            do
            {
              ++v38;
            }
            while ( v39[v38] );
            v40 = v14 + 1;
            v41 = v9 - 2;
            v42 = 2 * v38 + 2;
            *v14 = v42;
            RtlStringCbCopyW(v14 + 1, v41, v39);
            v12 = v45;
            v9 = v41 - v42;
            v37 += 8LL;
            result = (unsigned __int64)v42 >> 1;
            v14 = &v40[result];
            --v13;
          }
          while ( v13 );
        }
        v10 = HIDWORD(v44);
LABEL_7:
        *a1 = v10;
      }
    }
  }
  return result;
}
