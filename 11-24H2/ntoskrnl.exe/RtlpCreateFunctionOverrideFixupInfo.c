/*
 * XREFs of ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 * Callers:
 *     RtlCreateFunctionOverrideFixupInfo
 * Callees:
 *     ?RtlpAllocateFunctionOverrideInfo@@YAJV?$span@$$CBK$0?0@gsl@@KPEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 *     ?RtlpParseBinaryDecisionDiagram@@YAJV?$span@$$CBE$0?0@gsl@@V?$span@$$CBK$0?0@2@KPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAU_RTL_FUNCTION_OVERRIDE_ENTRY@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@K@Z
 *     ?RtlpParseFunctionOverrideRelocations@@YAJKV?$span@$$CBE$0?0@gsl@@KPEAU_RTLP_PARSE_RELOCATIONS_PACKET@@@Z
 *     ?RtlpSortAndValidateRelocations@@YAJPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SddlpFree
 */

__int64 __fastcall RtlpCreateFunctionOverrideFixupInfo(
        __int128 *a1,
        unsigned int a2,
        unsigned int a3,
        const signed __int64 *a4,
        struct _RTL_FUNCTION_OVERRIDE_INFORMATION **a5,
        struct _RTL_SYSTEM_OVERRIDE_INFORMATION *a6)
{
  __int128 v6; // xmm1
  struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v7; // r13
  __int64 v8; // r10
  unsigned int v9; // edi
  int v10; // edi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned int *v15; // r15
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int128 v18; // xmm6
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r12
  char *Pool2; // rax
  __int64 v22; // r14
  unsigned int *i; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned int *v26; // r8
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // rbx
  int v32; // eax
  __int128 v33; // xmm6
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rsi
  unsigned int *v37; // rbx
  unsigned int v38; // eax
  int v39; // r14d
  unsigned int *v40; // [rsp+28h] [rbp-E0h]
  __int128 v41; // [rsp+48h] [rbp-C0h]
  __int128 v42; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+68h] [rbp-A0h]
  __int128 v44; // [rsp+78h] [rbp-90h]
  struct _RTL_FUNCTION_OVERRIDE_INFORMATION *v45; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h]
  __int128 v47; // [rsp+98h] [rbp-70h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-60h]
  __int128 v49; // [rsp+B8h] [rbp-50h]
  __int64 v50; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v51; // [rsp+D0h] [rbp-38h]
  __int128 v52; // [rsp+E0h] [rbp-28h]
  int v53; // [rsp+158h] [rbp+50h]

  v6 = *a1;
  v7 = 0LL;
  v8 = a2 >> 12;
  v50 = 0LL;
  P = 0LL;
  v9 = a2;
  v45 = 0LL;
  v52 = 0LL;
  *a5 = 0LL;
  if ( (unsigned __int64)v6 >= 4 )
  {
    *(_QWORD *)&v41 = v6 - 4;
    *((_QWORD *)&v41 + 1) = *((_QWORD *)&v6 + 1) + 4LL;
    if ( *((_QWORD *)&v6 + 1) )
    {
      v12 = (unsigned int)**((_DWORD **)&v6 + 1);
      if ( (_DWORD)v12 )
      {
        v13 = v6 - 4;
        v14 = (unsigned int)v12;
        if ( v12 < (unsigned __int64)v41 )
        {
          v15 = (unsigned int *)(*((_QWORD *)&v6 + 1) + 4LL);
          v16 = v41 - (unsigned int)v12;
          v17 = *((_QWORD *)&v41 + 1) + v12;
          *(_QWORD *)&v49 = v41 - v14;
          if ( (_QWORD)v41 - v14 == -1LL )
          {
            goto LABEL_52;
          }
          *((_QWORD *)&v49 + 1) = v17;
          if ( v14 > (unsigned __int64)v41 )
          {
            goto LABEL_52;
          }
          *(_QWORD *)&v41 = v14;
          if ( *((_QWORD *)&v6 + 1) == -4LL )
          {
            goto LABEL_52;
          }
          v18 = v41;
          if ( v16 )
          {
            v19 = 2 * v8;
            v20 = (unsigned int)v8;
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v8, 'oFtR');
            P = Pool2;
            v13 = (unsigned __int64)Pool2;
            if ( !Pool2 )
            {
              return (unsigned int)-1073741801;
            }
            if ( v20 <= v19 )
            {
              *((_QWORD *)&v42 + 1) = Pool2;
              *(_QWORD *)&v42 = v20;
              *(_QWORD *)&v44 = v20;
              v13 = 0LL;
              *((_QWORD *)&v44 + 1) = &Pool2[4 * (v19 - v20)];
              LODWORD(v50) = 0;
              v53 = 0;
              v51 = v42;
              if ( v14 < 0x10 )
              {
                v22 = 0LL;
              }
              else
              {
                *(_QWORD *)&v42 = v14 - 16;
                *((_QWORD *)&v42 + 1) = *((_QWORD *)&v6 + 1) + 20LL;
                v22 = *((_QWORD *)&v6 + 1) + 4LL;
                v13 = 0LL;
                v41 = v42;
              }
              while ( v22 )
              {
                for ( i = (unsigned int *)v22; i != (unsigned int *)(v22 + 4); ++i )
                {
                  v24 = *i;
                  if ( v24 >= (unsigned __int64)v9 - 4 || (unsigned int)v24 < a3 )
                  {
                    goto LABEL_2;
                  }
                }
                v25 = *(unsigned int *)(v22 + 8);
                if ( !(_DWORD)v25 )
                {
                  goto LABEL_2;
                }
                if ( (v25 & 3) != 0 )
                {
                  goto LABEL_2;
                }
                v13 = (unsigned int)v25;
                if ( v25 > (unsigned __int64)v41 )
                {
                  goto LABEL_2;
                }
                v26 = (unsigned int *)*((_QWORD *)&v41 + 1);
                if ( !*((_QWORD *)&v41 + 1) )
                {
                  goto LABEL_52;
                }
                if ( (v25 & 3) != 0 )
                {
                  goto LABEL_52;
                }
                v27 = (unsigned __int64)(unsigned int)v25 >> 2;
                if ( (unsigned __int64)v41 < (unsigned int)v25 )
                {
                  goto LABEL_52;
                }
                v28 = *((_QWORD *)&v41 + 1) + v25;
                v29 = v41 - v13;
                if ( (_QWORD)v41 - v13 == -1LL )
                {
                  goto LABEL_52;
                }
                while ( v26 != (unsigned int *)(*((_QWORD *)&v41 + 1) + 4 * v27) )
                {
                  v30 = *v26;
                  if ( v30 >= (unsigned __int64)v9 - 4 || (unsigned int)v30 < a3 )
                  {
                    goto LABEL_2;
                  }
                  ++v26;
                }
                v13 = *(unsigned int *)(v22 + 12);
                if ( !(_DWORD)v13 || (v13 & 3) != 0 || v13 > v29 )
                {
                  goto LABEL_2;
                }
                *(_QWORD *)&v48 = *(unsigned int *)(v22 + 12);
                *((_QWORD *)&v48 + 1) = v28;
                if ( !v28 )
                {
                  goto LABEL_52;
                }
                v31 = v29 - v13;
                v22 = v13 + v28;
                *(_QWORD *)&v42 = v31;
                if ( v31 == -1LL )
                {
                  goto LABEL_52;
                }
                *((_QWORD *)&v42 + 1) = v13 + v28;
                v41 = v42;
                v47 = v48;
                v10 = RtlpParseFunctionOverrideRelocations(v9, (unsigned __int64 *)&v47, a3, (unsigned __int64)&v50);
                if ( v10 < 0 )
                {
                  goto LABEL_3;
                }
                if ( v31 < 0x10 )
                {
                  v22 = 0LL;
                }
                else
                {
                  *(_QWORD *)&v43 = v31 - 16;
                  *((_QWORD *)&v43 + 1) = v22 + 16;
                  v41 = v43;
                }
                v9 = a2;
                v13 = (unsigned int)++v53;
              }
              *(_QWORD *)&v43 = v20;
              *((_QWORD *)&v43 + 1) = P;
              if ( P || !v20 )
              {
                v47 = v43;
                v32 = RtlpAllocateFunctionOverrideInfo((unsigned __int64 *)&v47, v13, &v45);
                v7 = v45;
                v10 = v32;
                if ( v32 >= 0 )
                {
                  DWORD2(v52) = 0;
                  LODWORD(v50) = 1;
                  *(_QWORD *)&v52 = v45;
                  v41 = v18;
                  v51 = v44;
                  if ( v14 < 0x10 )
                  {
                    v15 = 0LL;
                  }
                  else
                  {
                    *(_QWORD *)&v44 = v14 - 16;
                    *((_QWORD *)&v44 + 1) = *((_QWORD *)&v6 + 1) + 20LL;
                    v41 = v44;
                  }
                  v33 = v49;
                  while ( v15 )
                  {
                    v13 = v15[2];
                    v34 = v15[3];
                    if ( (unsigned __int64)v41 < v13 )
                    {
                      goto LABEL_52;
                    }
                    if ( (unsigned __int64)v41 - v13 < v34 )
                    {
                      goto LABEL_52;
                    }
                    *(_QWORD *)&v44 = v15[3];
                    *((_QWORD *)&v44 + 1) = *((_QWORD *)&v41 + 1) + v13;
                    if ( v13 > (unsigned __int64)v41 || !*((_QWORD *)&v41 + 1) && v13 )
                    {
                      goto LABEL_52;
                    }
                    if ( (v13 & 3) != 0 )
                    {
                      goto LABEL_52;
                    }
                    *((_QWORD *)&v43 + 1) = *((_QWORD *)&v41 + 1);
                    *(_QWORD *)&v43 = v13 >> 2;
                    if ( !*((_QWORD *)&v41 + 1) && v13 >= 4 )
                    {
                      goto LABEL_52;
                    }
                    v35 = (unsigned int)(v13 + v34);
                    v13 = v35;
                    if ( (unsigned __int64)v41 < v35 )
                    {
                      goto LABEL_52;
                    }
                    v36 = v41 - v35;
                    v37 = (unsigned int *)(*((_QWORD *)&v41 + 1) + v35);
                    *(_QWORD *)&v49 = v41 - v35;
                    if ( (_QWORD)v41 - v35 == -1LL )
                    {
                      goto LABEL_52;
                    }
                    *((_QWORD *)&v49 + 1) = *((_QWORD *)&v41 + 1) + v35;
                    v41 = v49;
                    v47 = v44;
                    v10 = RtlpParseFunctionOverrideRelocations(a2, (unsigned __int64 *)&v47, a3, (unsigned __int64)&v50);
                    if ( v10 < 0 )
                    {
                      goto LABEL_3;
                    }
                    v38 = *v15;
                    v39 = DWORD2(v52);
                    v47 = v43;
                    v40 = (unsigned int *)((char *)v7 + 16 * DWORD2(v52) + 40);
                    v42 = v33;
                    *v40 = v38;
                    v10 = RtlpParseBinaryDecisionDiagram((unsigned __int16 *)&v42, &v47, v15[1], a4, v40, a6);
                    if ( v10 < 0 )
                    {
                      goto LABEL_3;
                    }
                    if ( v36 < 0x10 )
                    {
                      v15 = 0LL;
                    }
                    else
                    {
                      *(_QWORD *)&v48 = v36 - 16;
                      *((_QWORD *)&v48 + 1) = v37 + 4;
                      v15 = v37;
                      v41 = v48;
                    }
                    DWORD2(v52) = v39 + 1;
                  }
                  v10 = RtlpSortAndValidateRelocations(v7);
                  if ( v10 >= 0 )
                  {
                    *a5 = v7;
                  }
                }
                goto LABEL_3;
              }
            }
LABEL_52:
            gsl::details::terminate((gsl::details *)v13);
            __debugbreak();
          }
        }
      }
    }
  }
LABEL_2:
  v10 = -1073741701;
LABEL_3:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v10 < 0 && v7 )
  {
    SddlpFree(v7);
  }
  return (unsigned int)v10;
}
