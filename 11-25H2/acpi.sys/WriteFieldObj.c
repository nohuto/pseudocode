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

__int64 __fastcall WriteFieldObj(_QWORD *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // edi
  _DWORD *v4; // rbx
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  size_t v21; // rbp
  __int64 v22; // r15
  int (__fastcall *v23)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *); // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 *v26; // r15
  size_t v27; // rbp
  size_t v28; // r12
  __int64 v29; // r13
  int (__fastcall *v30)(_QWORD, size_t, __int64 *, _QWORD, int *); // rax
  __int64 v31; // rax
  int v32; // eax
  _QWORD *v33; // rcx
  int v34; // [rsp+80h] [rbp+18h] BYREF
  __int64 v35; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    goto LABEL_37;
  }
  v6 = a2[4] & 0xF;
  a2 += 4;
  a3 = 132LL;
  if ( v6 == 1 )
  {
    goto LABEL_16;
  }
  if ( !v6 )
  {
    goto LABEL_13;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    while ( 1 )
    {
      v12 = v4[14];
      v4[24] += v12;
      v13 = v4[25];
      ++v4[20];
      v4[25] = 0;
      v14 = v13 - 8 * v12;
      v15 = v4[20];
      v4[26] += v14;
      v16 = v4[4];
      if ( v15 >= v4[15] )
      {
        v32 = v16 + 1;
LABEL_36:
        v4[4] = v32;
        goto LABEL_37;
      }
      v4[4] = v16 - 2;
LABEL_13:
      a2 = v4 + 4;
      v17 = v4[4];
      if ( v4[20] >= v4[15] )
      {
        v32 = v17 + 3;
        goto LABEL_36;
      }
      v4[4] = v17 + 1;
      v18 = *((_QWORD *)v4 + 4);
      if ( *(_WORD *)(v18 + 2) == 5 )
      {
        v19 = **(_QWORD **)(v18 + 32);
        if ( *(_WORD *)(v19 + 66) == 132 )
        {
          return PushAccFieldObj(
                   (__int64)a1,
                   (__int64)WriteFieldObj,
                   **(_QWORD **)(v19 + 96) + 64LL,
                   (_DWORD *)(*(_QWORD *)(**(_QWORD **)(v19 + 96) + 96LL) + 8LL),
                   (__int64)(v4 + 24),
                   4u);
        }
      }
LABEL_16:
      ++*a2;
      v20 = *((_QWORD *)v4 + 5);
      if ( v20 >= *((_QWORD *)v4 + 6) )
      {
        v25 = 0LL;
      }
      else
      {
        v21 = (unsigned int)v4[14];
        v22 = *((_QWORD *)v4 + 8);
        v34 = 0;
        v35 = 0LL;
        if ( (unsigned int)v21 > 8 )
        {
          v25 = -1LL;
        }
        else
        {
          if ( AcpiSecureKernelRunning
            && (v23 = *(int (__fastcall **)(_QWORD, unsigned __int64, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144)) != 0LL
            && v23(0LL, v20, &v35, (unsigned int)v21, &v34) >= 0 )
          {
            v24 = v35;
          }
          else if ( v20 % v21 )
          {
            memmove(&v35, (const void *)v20, v21);
            v24 = v35;
          }
          else
          {
            switch ( (_DWORD)v21 )
            {
              case 1:
                v24 = *(unsigned __int8 *)v20;
                break;
              case 4:
                v24 = *(unsigned int *)v20;
                break;
              case 2:
                v24 = *(unsigned __int16 *)v20;
                break;
              case 8:
                v24 = *(_QWORD *)v20;
                break;
              default:
                v24 = -1LL;
                break;
            }
          }
          v25 = v22 & v24;
        }
      }
      v26 = (__int64 *)(v4 + 16);
      if ( v4[20] )
      {
        v27 = (unsigned int)v4[14];
        v28 = v27 + *((_QWORD *)v4 + 5);
        v8 = v25 >> v4[18];
        *((_QWORD *)v4 + 11) = v8;
        *((_QWORD *)v4 + 5) = v28;
        if ( v28 >= *((_QWORD *)v4 + 6) )
        {
          v25 = 0LL;
        }
        else
        {
          v29 = *v26;
          v34 = 0;
          v35 = 0LL;
          if ( (unsigned int)v27 > 8 )
          {
            v25 = -1LL;
            goto LABEL_8;
          }
          if ( AcpiSecureKernelRunning
            && (v30 = *(int (__fastcall **)(_QWORD, size_t, __int64 *, _QWORD, int *))(PmHalDispatchTable + 144)) != 0LL
            && v30(0LL, v28, &v35, (unsigned int)v27, &v34) >= 0 )
          {
            v8 = *((_QWORD *)v4 + 11);
            v25 = v29 & v35;
          }
          else
          {
            if ( v28 % v27 )
            {
              memmove(&v35, (const void *)v28, v27);
              v8 = *((_QWORD *)v4 + 11);
              v25 = v29 & v35;
              goto LABEL_8;
            }
            switch ( (_DWORD)v27 )
            {
              case 1:
                v31 = *(unsigned __int8 *)v28;
                break;
              case 4:
                v8 = *((_QWORD *)v4 + 11);
                v25 = (unsigned int)v29 & *(_DWORD *)v28;
                goto LABEL_8;
              case 2:
                v8 = *((_QWORD *)v4 + 11);
                v25 = (unsigned __int16)(v29 & *(_WORD *)v28);
                goto LABEL_8;
              case 8:
                v8 = *((_QWORD *)v4 + 11);
                v25 = v29 & *(_QWORD *)v28;
                goto LABEL_8;
              default:
                v31 = -1LL;
                break;
            }
            v8 = *((_QWORD *)v4 + 11);
            v25 = v29 & v31;
          }
        }
      }
      else
      {
        v8 = 0LL;
      }
LABEL_8:
      v9 = v8 | *v26 & (v25 << v4[19]);
      v10 = *((_QWORD *)v4 + 4);
      *((_QWORD *)v4 + 11) = v9;
      result = AccessFieldData(a1, v10, v4 + 24, (__int64 *)v4 + 11, 0);
      v3 = result;
      if ( (_DWORD)result == 32772 || v4 != (_DWORD *)a1[52] )
      {
        return result;
      }
      a3 = 132LL;
    }
  }
  if ( v7 == 1 )
  {
LABEL_37:
    v33 = (_QWORD *)a1[52];
    a1[52] = v33[1];
    HeapFree(v33, (DWORD)a2, (LPVOID)a3);
  }
  return v3;
}
