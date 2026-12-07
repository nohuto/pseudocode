/*
 * XREFs of ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 * Callers:
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 * Callees:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ResetHeap@UMPDOBJ@@QEAAXXZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ulGetMaxSize@UMPDOBJ@@QEBAKXZ
 *     ?UMPDAllocUserMem@UMPDOBJ@@QEAAPEAXK@Z
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bSendLargeBitmap(UMPDOBJ *this, struct _SURFOBJ *a2, int *a3)
{
  unsigned int v5; // r12d
  char *v6; // rsi
  unsigned int MaxSize; // eax
  ULONG v8; // eax
  ULONG cjBits; // edi
  PVOID *p_pvBits; // r14
  char *pvBits; // r13
  unsigned int v12; // edx
  char *v13; // rax
  char *KernelPtr; // rax
  __int64 v15; // rax
  UMPDOBJ *v16; // rcx
  size_t v18; // [rsp+20h] [rbp-128h]
  unsigned int v19; // [rsp+30h] [rbp-118h]
  ULONG v21; // [rsp+40h] [rbp-108h]
  _QWORD v22[6]; // [rsp+48h] [rbp-100h] BYREF
  char *v23; // [rsp+78h] [rbp-D0h]
  struct _SURFOBJ v24; // [rsp+80h] [rbp-C8h] BYREF
  __int128 Src; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v26; // [rsp+E0h] [rbp-68h]
  __int128 v27; // [rsp+F0h] [rbp-58h]

  v22[3] = this;
  v22[4] = a2;
  v22[5] = a3;
  v22[0] = 0LL;
  v19 = 0;
  v5 = 0;
  Src = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v6 = (char *)UMPDOBJ::UMPDAllocUserMem(this, a2->cjBits);
  v22[1] = v6;
  v23 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  DWORD1(Src) = 118;
  LOBYTE(Src) = 0;
  *(_QWORD *)&v26 = *(_QWORD *)this;
  *(_QWORD *)&v27 = v6;
  MaxSize = UMPDOBJ::ulGetMaxSize(this);
  if ( MaxSize < 0x38 )
  {
    return 0LL;
  }
  v8 = MaxSize - 56;
  v21 = v8;
  cjBits = a2->cjBits;
  p_pvBits = &a2->pvBits;
  v22[2] = &a2->pvBits;
  pvBits = (char *)a2->pvBits;
  while ( cjBits )
  {
    v12 = cjBits;
    if ( cjBits > v8 )
    {
      v12 = v8;
    }
    DWORD2(v27) = v12;
    v13 = UMPDOBJ::_AllocUserMem(this, v12, 0);
    *((_QWORD *)&v26 + 1) = v13;
    if ( !v13 )
    {
      break;
    }
    KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v13);
    memmove(KernelPtr, pvBits, DWORD2(v27));
    LODWORD(v18) = 8;
    if ( (unsigned int)UMPDOBJ::Thunk(this, &Src, 0x30u, v22, v18) == -1 || !v22[0] )
    {
      break;
    }
    v19 += DWORD2(v27);
    cjBits -= DWORD2(v27);
    *(_QWORD *)&v27 = &v6[v19];
    pvBits = (char *)*p_pvBits + v19;
    UMPDOBJ::ResetHeap(this);
    v8 = v21;
  }
  if ( cjBits )
  {
    memset_0(&v24, 0, sizeof(v24));
    v24.pvBits = v6;
    UMPDOBJ::ResetHeap(this);
    UMPDOBJ::bDeleteLargeBitmaps(v16, &v24, 0LL, 0LL);
  }
  else
  {
    v15 = (unsigned int)(LODWORD(a2->pvScan0) - *(_DWORD *)p_pvBits);
    *p_pvBits = v6;
    a2->pvScan0 = &v23[v15];
    v5 = 1;
    *a3 = 1;
  }
  return v5;
}
