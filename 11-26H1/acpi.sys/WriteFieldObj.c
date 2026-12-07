/*
 * XREFs of WriteFieldObj
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AccessFieldData
 *     HeapFree
 *     memmove
 *     PushAccFieldObj
 */

__int64 __fastcall WriteFieldObj(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  _DWORD *v6; // rsi
  int v7; // edx
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // eax
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  size_t v22; // rbp
  __int64 v23; // rdi
  int (__fastcall *v24)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *); // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rdi
  __int64 v27; // rbp
  size_t v28; // rdi
  unsigned __int64 v29; // r12
  int (__fastcall *v30)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *); // rax
  __int64 v31; // rdi
  _QWORD *v32; // rcx
  int v33; // [rsp+80h] [rbp+18h] BYREF
  __int64 v34; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    goto LABEL_36;
  }
  v6 = a2 + 4;
  v7 = a2[4];
  a3 = 132LL;
  v8 = v7 & 0xF;
  if ( v8 == 1 )
  {
    goto LABEL_16;
  }
  a2 = v6;
  if ( !v8 )
  {
    goto LABEL_13;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    while ( 1 )
    {
      v13 = v4[14];
      v4[24] += v13;
      v14 = v4[25];
      ++v4[20];
      v4[25] = 0;
      v15 = v14 - 8 * v13;
      v16 = v4[20];
      v4[26] += v15;
      v17 = *a2;
      if ( v16 >= v4[15] )
      {
        *a2 = v17 + 1;
        goto LABEL_36;
      }
      v6 = a2;
      *a2 = v17 - 2;
LABEL_13:
      v18 = *v6;
      if ( v4[20] >= v4[15] )
      {
        *v6 = v18 + 3;
        goto LABEL_36;
      }
      v19 = *((_QWORD *)v4 + 4);
      v7 = v18 + 1;
      *v6 = v18 + 1;
      if ( *(_WORD *)(v19 + 2) == 5 )
      {
        v20 = **(_QWORD **)(v19 + 32);
        if ( *(_WORD *)(v20 + 66) == 132 )
        {
          return PushAccFieldObj(
                   a1,
                   (__int64)WriteFieldObj,
                   **(_QWORD **)(v20 + 96) + 64LL,
                   (_DWORD *)(*(_QWORD *)(**(_QWORD **)(v20 + 96) + 96LL) + 8LL),
                   (__int64)(v4 + 24),
                   4u);
        }
      }
LABEL_16:
      v21 = *((_QWORD *)v4 + 5);
      *v6 = v7 + 1;
      if ( v21 >= *((_QWORD *)v4 + 6) )
      {
        v26 = 0LL;
      }
      else
      {
        v22 = (unsigned int)v4[14];
        v33 = 0;
        v34 = 0LL;
        if ( (unsigned int)v22 > 8 )
        {
          v26 = -1LL;
        }
        else
        {
          v23 = *((_QWORD *)v4 + 8);
          if ( AcpiSecureKernelRunning
            && (v24 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144)) != 0LL
            && v24(0LL, v21, &v34, (unsigned int)v22, &v33) >= 0 )
          {
            v25 = v34;
          }
          else if ( v21 % v22 )
          {
            memmove(&v34, (const void *)v21, v22);
            v25 = v34;
          }
          else
          {
            switch ( (_DWORD)v22 )
            {
              case 1:
                v25 = *(unsigned __int8 *)v21;
                break;
              case 4:
                v25 = *(unsigned int *)v21;
                break;
              case 2:
                v25 = *(unsigned __int16 *)v21;
                break;
              case 8:
                v25 = *(_QWORD *)v21;
                break;
              default:
                v25 = -1LL;
                break;
            }
          }
          v26 = v25 & v23;
        }
      }
      v27 = *((_QWORD *)v4 + 8);
      if ( v4[20] )
      {
        v10 = v26 >> v4[18];
        v28 = (unsigned int)v4[14];
        *((_QWORD *)v4 + 5) += v28;
        v29 = *((_QWORD *)v4 + 5);
        *((_QWORD *)v4 + 11) = v10;
        if ( v29 >= *((_QWORD *)v4 + 6) )
        {
          v26 = 0LL;
        }
        else
        {
          v33 = 0;
          v34 = 0LL;
          if ( (unsigned int)v28 > 8 )
          {
            v26 = -1LL;
            goto LABEL_8;
          }
          if ( AcpiSecureKernelRunning
            && (v30 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144)) != 0LL
            && v30(0LL, v29, &v34, (unsigned int)v28, &v33) >= 0 )
          {
            v10 = *((_QWORD *)v4 + 11);
            v26 = v27 & v34;
            v27 = *((_QWORD *)v4 + 8);
          }
          else
          {
            if ( v29 % v28 )
            {
              memmove(&v34, (const void *)v29, v28);
              v10 = *((_QWORD *)v4 + 11);
              v26 = v27 & v34;
              v27 = *((_QWORD *)v4 + 8);
              goto LABEL_8;
            }
            switch ( (_DWORD)v28 )
            {
              case 1:
                v31 = *(unsigned __int8 *)v29;
                break;
              case 4:
                v10 = *((_QWORD *)v4 + 11);
                v26 = (unsigned int)v27 & *(_DWORD *)v29;
                v27 = *((_QWORD *)v4 + 8);
                goto LABEL_8;
              case 2:
                v10 = *((_QWORD *)v4 + 11);
                v26 = (unsigned __int16)(v27 & *(_WORD *)v29);
                v27 = *((_QWORD *)v4 + 8);
                goto LABEL_8;
              case 8:
                v10 = *((_QWORD *)v4 + 11);
                v26 = v27 & *(_QWORD *)v29;
                v27 = *((_QWORD *)v4 + 8);
                goto LABEL_8;
              default:
                v31 = -1LL;
                break;
            }
            v10 = *((_QWORD *)v4 + 11);
            v26 = v27 & v31;
            v27 = *((_QWORD *)v4 + 8);
          }
        }
      }
      else
      {
        v10 = 0LL;
      }
LABEL_8:
      v11 = *((_QWORD *)v4 + 4);
      *((_QWORD *)v4 + 11) = v10 | v27 & (v26 << v4[19]);
      result = AccessFieldData(a1, v11, v4 + 24, (__int64 *)v4 + 11, 0);
      v3 = result;
      if ( (_DWORD)result == 32772 || v4 != *(_DWORD **)(a1 + 416) )
      {
        return result;
      }
      a2 = v6;
      a3 = 132LL;
    }
  }
  if ( v9 == 1 )
  {
LABEL_36:
    v32 = *(_QWORD **)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v32[1];
    HeapFree(v32, (DWORD)a2, (LPVOID)a3);
  }
  return v3;
}
