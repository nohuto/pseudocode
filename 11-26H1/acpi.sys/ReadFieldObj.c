/*
 * XREFs of ReadFieldObj
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AccessFieldData
 *     HeapFree
 *     memmove
 *     PushAccFieldObj
 */

__int64 __fastcall ReadFieldObj(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rdi
  bool v13; // cf
  unsigned int v14; // ecx
  __int64 v15; // r15
  size_t v16; // r12
  __int64 v17; // r15
  unsigned __int64 v18; // r13
  size_t v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rcx
  int (__fastcall *v22)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, int *); // rax
  int *v23; // rcx
  int v24; // r9d
  unsigned int v25; // ecx
  __int64 v26; // r10
  size_t v27; // r15
  __int64 v28; // rdi
  unsigned __int64 v29; // r12
  __int64 v30; // r13
  __int64 v31; // rdi
  size_t v32; // rcx
  int (__fastcall *v33)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, int *); // rax
  int *v34; // rcx
  int v35; // eax
  int v36; // ecx
  int v37; // ecx
  unsigned int v38; // eax
  int v39; // ecx
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // eax
  _QWORD *v44; // rcx
  int v45; // eax
  __int64 v46; // r10
  signed __int32 v47[8]; // [rsp+0h] [rbp-69h] BYREF
  __int64 v48; // [rsp+20h] [rbp-49h]
  __int64 v49; // [rsp+30h] [rbp-39h]
  __int64 v50; // [rsp+40h] [rbp-29h]
  __int64 v51; // [rsp+48h] [rbp-21h]
  __int64 v52; // [rsp+50h] [rbp-19h]
  __int64 v53; // [rsp+58h] [rbp-11h]
  __int64 v54; // [rsp+60h] [rbp-9h]
  __int64 v55; // [rsp+68h] [rbp-1h]
  __int64 v56; // [rsp+70h] [rbp+7h]
  __int64 v57; // [rsp+78h] [rbp+Fh]
  __int64 v58; // [rsp+80h] [rbp+17h]
  int v59; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int64 Src; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    goto LABEL_51;
  }
  LODWORD(a2) = *(_DWORD *)(a2 + 16);
  v6 = a2 & 0xF;
  if ( v6 == 1 )
  {
    while ( 1 )
    {
      v7 = a2 + 1;
      LOBYTE(v48) = 1;
      v8 = *(_QWORD *)(v4 + 32);
      *(_DWORD *)(v4 + 16) = v7;
      result = AccessFieldData(a1, v8, (unsigned int *)(v4 + 96), (__int64 *)(v4 + 88), v48);
      v3 = result;
      if ( (_DWORD)result || v4 != *(_QWORD *)(a1 + 416) )
      {
        return result;
      }
LABEL_5:
      if ( !*(_DWORD *)(v4 + 80) )
      {
        goto LABEL_25;
      }
      v10 = *(_DWORD *)(v4 + 76);
      v11 = 1LL << v10;
      v12 = 0LL;
      v13 = v10 < 0x40;
      v14 = *(_DWORD *)(v4 + 72);
      if ( v13 )
      {
        v12 = v11;
      }
      if ( v14 >= 0x40 )
      {
        v15 = 0LL;
      }
      else
      {
        v15 = *(_QWORD *)(v4 + 88) << v14;
      }
      v16 = *(unsigned int *)(v4 + 56);
      v59 = 0;
      a3 = 0LL;
      Src = 0LL;
      v50 = 0LL;
      v51 = 255LL;
      v52 = 0xFFFFLL;
      v53 = 0LL;
      v54 = 0xFFFFFFFFLL;
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = -1LL;
      if ( (unsigned int)v16 > 8 )
      {
        goto LABEL_24;
      }
      v17 = *(_QWORD *)(v4 + 64) & v15;
      v18 = *(_QWORD *)(v4 + 40);
      v19 = (unsigned int)v16;
      v20 = (v12 - 1) << v14;
      v21 = *(&v50 + v16);
      v49 = v21;
      if ( AcpiSecureKernelRunning )
      {
        v22 = *(int (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, int *))(PmHalDispatchTable
                                                                                                + 144);
        if ( v22 )
        {
          break;
        }
      }
LABEL_18:
      a2 = v18 % v19;
      if ( v18 % v19 )
      {
        if ( v20 != v21 )
        {
          memmove(&Src, (const void *)v18, v19);
          a3 = Src;
          v19 = v16;
        }
        Src = v17 | a3 & ~v20;
        memmove((void *)v18, &Src, v19);
      }
      else
      {
        switch ( (_DWORD)v16 )
        {
          case 1:
            if ( v20 != v21 )
            {
              a3 = *(unsigned __int8 *)v18;
            }
            Src = v17 | a3 & ~v20;
            *(_BYTE *)v18 = Src;
LABEL_23:
            _InterlockedOr(v47, 0);
            break;
          case 4:
            if ( v20 != v21 )
            {
              a3 = *(unsigned int *)v18;
            }
            Src = v17 | a3 & ~v20;
            *(_DWORD *)v18 = Src;
            goto LABEL_23;
          case 2:
            if ( v20 != v21 )
            {
              a3 = *(unsigned __int16 *)v18;
            }
            Src = v17 | a3 & ~v20;
            *(_WORD *)v18 = Src;
            goto LABEL_23;
          case 8:
            if ( v20 != v21 )
            {
              a3 = *(_QWORD *)v18;
            }
            Src = v17 | a3 & ~v20;
            *(_QWORD *)v18 = Src;
            KeFlushWriteBuffer();
            break;
        }
      }
LABEL_24:
      *(_QWORD *)(v4 + 40) += *(unsigned int *)(v4 + 56);
      if ( *(_QWORD *)(v4 + 40) >= *(_QWORD *)(v4 + 48) )
      {
        ++*(_DWORD *)(v4 + 16);
        goto LABEL_51;
      }
LABEL_25:
      v24 = *(_DWORD *)(v4 + 76);
      *(_QWORD *)(v4 + 88) >>= v24;
      v25 = *(_DWORD *)(v4 + 104);
      LODWORD(a2) = *(_DWORD *)(v4 + 72);
      if ( v25 < (unsigned int)a2 )
      {
        v46 = 0LL;
        if ( v25 < 0x40 )
        {
          v46 = 1LL << v25;
        }
        v26 = *(_QWORD *)(v4 + 88) & (v46 - 1);
        *(_QWORD *)(v4 + 88) = v26;
      }
      else
      {
        v26 = *(_QWORD *)(v4 + 88);
      }
      v27 = *(unsigned int *)(v4 + 56);
      v49 = v26;
      v28 = 0LL;
      v59 = 0;
      a3 = 0LL;
      Src = 0LL;
      if ( (unsigned int)a2 < 0x40 )
      {
        v28 = 1LL << a2;
      }
      v50 = 0LL;
      v51 = 255LL;
      v52 = 0xFFFFLL;
      v53 = 0LL;
      v54 = 0xFFFFFFFFLL;
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      v58 = -1LL;
      if ( (unsigned int)v27 > 8 )
      {
        goto LABEL_43;
      }
      v29 = *(_QWORD *)(v4 + 40);
      v30 = *(&v50 + v27);
      v31 = (v28 - 1) >> v24;
      v32 = (unsigned int)v27;
      if ( AcpiSecureKernelRunning )
      {
        v33 = *(int (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, int *))(PmHalDispatchTable
                                                                                                + 144);
        if ( v33 )
        {
          if ( v31 == v30 )
          {
LABEL_35:
            v34 = &v59;
            Src = v26 | a3 & ~v31;
            LOBYTE(v34) = 1;
            if ( (*(int (__fastcall **)(int *, unsigned __int64, unsigned __int64 *, _QWORD, int *))(PmHalDispatchTable + 144))(
                   v34,
                   v29,
                   &Src,
                   (unsigned int)v27,
                   &v59) >= 0 )
            {
              goto LABEL_43;
            }
          }
          else if ( v33(0LL, v29, &Src, (unsigned int)v27, &v59) >= 0 )
          {
            a3 = Src;
            v26 = v49;
            goto LABEL_35;
          }
          a3 = Src;
          v32 = v27;
          v26 = v49;
        }
      }
      a2 = v29 % v32;
      if ( v29 % v32 )
      {
        if ( v31 != v30 )
        {
          memmove(&Src, (const void *)v29, v32);
          a3 = Src;
          v32 = v27;
          v26 = v49;
        }
        Src = v26 | a3 & ~v31;
        memmove((void *)v29, &Src, v32);
      }
      else
      {
        switch ( (_DWORD)v27 )
        {
          case 1:
            if ( v31 != v30 )
            {
              a3 = *(unsigned __int8 *)v29;
            }
            Src = v26 | a3 & ~v31;
            *(_BYTE *)v29 = Src;
LABEL_42:
            _InterlockedOr(v47, 0);
            break;
          case 4:
            if ( v31 != v30 )
            {
              a3 = *(unsigned int *)v29;
            }
            Src = v26 | a3 & ~v31;
            *(_DWORD *)v29 = Src;
            goto LABEL_42;
          case 2:
            if ( v31 != v30 )
            {
              a3 = *(unsigned __int16 *)v29;
            }
            Src = v26 | a3 & ~v31;
            *(_WORD *)v29 = Src;
            goto LABEL_42;
          case 8:
            if ( v31 != v30 )
            {
              a3 = *(_QWORD *)v29;
            }
            Src = v26 | a3 & ~v31;
            *(_QWORD *)v29 = Src;
            KeFlushWriteBuffer();
            break;
        }
      }
LABEL_43:
      v35 = *(_DWORD *)(v4 + 56);
      *(_DWORD *)(v4 + 96) += v35;
      v36 = *(_DWORD *)(v4 + 100);
      ++*(_DWORD *)(v4 + 80);
      *(_DWORD *)(v4 + 100) = 0;
      v37 = v36 - 8 * v35;
      v38 = *(_DWORD *)(v4 + 80);
      *(_DWORD *)(v4 + 104) += v37;
      v39 = *(_DWORD *)(v4 + 16);
      if ( v38 >= *(_DWORD *)(v4 + 60) )
      {
        v43 = v39 + 1;
LABEL_50:
        *(_DWORD *)(v4 + 16) = v43;
        goto LABEL_51;
      }
      *(_DWORD *)(v4 + 16) = v39 - 2;
LABEL_45:
      v40 = *(_DWORD *)(v4 + 16);
      if ( *(_DWORD *)(v4 + 80) >= *(_DWORD *)(v4 + 60) )
      {
        v43 = v40 + 3;
        goto LABEL_50;
      }
      v41 = *(_QWORD *)(v4 + 32);
      LODWORD(a2) = v40 + 1;
      *(_DWORD *)(v4 + 16) = v40 + 1;
      if ( *(_WORD *)(v41 + 2) == 5 )
      {
        v42 = **(_QWORD **)(v41 + 32);
        if ( *(_WORD *)(v42 + 66) == 132 )
        {
          return PushAccFieldObj(
                   a1,
                   (__int64)WriteFieldObj,
                   **(_QWORD **)(v42 + 96) + 64LL,
                   (_DWORD *)(*(_QWORD *)(**(_QWORD **)(v42 + 96) + 96LL) + 8LL),
                   v4 + 96,
                   4u);
        }
      }
    }
    if ( v20 != v21 )
    {
      if ( v22(0LL, v18, &Src, (unsigned int)v16, &v59) < 0 )
      {
LABEL_17:
        a3 = Src;
        v19 = v16;
        v21 = v49;
        goto LABEL_18;
      }
      a3 = Src;
    }
    v23 = &v59;
    Src = v17 | a3 & ~v20;
    LOBYTE(v23) = 1;
    if ( (*(int (__fastcall **)(int *, unsigned __int64, unsigned __int64 *, _QWORD, int *))(PmHalDispatchTable + 144))(
           v23,
           v18,
           &Src,
           (unsigned int)v16,
           &v59) >= 0 )
    {
      goto LABEL_24;
    }
    goto LABEL_17;
  }
  if ( (a2 & 0xF) == 0 )
  {
    goto LABEL_45;
  }
  v45 = v6 - 2;
  if ( !v45 )
  {
    goto LABEL_5;
  }
  if ( v45 != 1 )
  {
    return 0LL;
  }
LABEL_51:
  v44 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v44[1];
  HeapFree(v44, a2, (LPVOID)a3);
  return v3;
}
