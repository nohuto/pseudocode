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
 *     Feature_4144735547__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 */

__int64 __fastcall UMPDOBJ::bSendLargeBitmap(UMPDOBJ *this, struct _SURFOBJ *a2, int *a3)
{
  unsigned int v6; // ebx
  char *v7; // r12
  unsigned int MaxSize; // eax
  ULONG v9; // eax
  ULONG cjBits; // esi
  PVOID *p_pvBits; // r15
  unsigned int v12; // edx
  char *v13; // rax
  char *KernelPtr; // rax
  __int64 v15; // rax
  UMPDOBJ *v16; // rcx
  struct _SURFOBJ *v17; // rdx
  __int64 v18; // rax
  size_t v20; // [rsp+20h] [rbp-128h]
  unsigned int v21; // [rsp+30h] [rbp-118h]
  ULONG v22; // [rsp+38h] [rbp-110h]
  __int64 v23; // [rsp+40h] [rbp-108h] BYREF
  void *Src; // [rsp+48h] [rbp-100h]
  char *v25; // [rsp+50h] [rbp-F8h]
  char *v26; // [rsp+58h] [rbp-F0h]
  PVOID *v27; // [rsp+60h] [rbp-E8h]
  UMPDOBJ *v28; // [rsp+68h] [rbp-E0h]
  struct _SURFOBJ *v29; // [rsp+70h] [rbp-D8h]
  int *v30; // [rsp+78h] [rbp-D0h]
  _BYTE v31[48]; // [rsp+80h] [rbp-C8h] BYREF
  char *v32; // [rsp+B0h] [rbp-98h]
  __int128 v33; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-68h]
  __int128 v35; // [rsp+F0h] [rbp-58h]

  v28 = this;
  v29 = a2;
  v30 = a3;
  v23 = 0LL;
  v21 = 0;
  v6 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v7 = (char *)UMPDOBJ::UMPDAllocUserMem(this, a2->cjBits);
  v26 = v7;
  v25 = v7;
  if ( v7 )
  {
    DWORD1(v33) = 118;
    LOBYTE(v33) = 0;
    *(_QWORD *)&v34 = *(_QWORD *)this;
    *(_QWORD *)&v35 = v7;
    MaxSize = UMPDOBJ::ulGetMaxSize(this);
    if ( MaxSize >= 0x38 )
    {
      v9 = MaxSize - 56;
      v22 = v9;
      cjBits = a2->cjBits;
      p_pvBits = &a2->pvBits;
      v27 = &a2->pvBits;
      Src = a2->pvBits;
      while ( cjBits )
      {
        v12 = cjBits;
        if ( cjBits > v9 )
        {
          v12 = v9;
        }
        DWORD2(v35) = v12;
        v13 = UMPDOBJ::_AllocUserMem(this, v12, 0);
        *((_QWORD *)&v34 + 1) = v13;
        if ( !v13 )
        {
          break;
        }
        KernelPtr = UMPDOBJ::GetKernelPtr((char **)this, v13);
        memmove(KernelPtr, Src, DWORD2(v35));
        LODWORD(v20) = 8;
        if ( (unsigned int)UMPDOBJ::Thunk(this, &v33, 0x30u, &v23, v20) == -1 || !v23 )
        {
          break;
        }
        v21 += DWORD2(v35);
        cjBits -= DWORD2(v35);
        *(_QWORD *)&v35 = &v7[v21];
        Src = (char *)*p_pvBits + v21;
        UMPDOBJ::ResetHeap(this);
        v9 = v22;
      }
      if ( (unsigned int)Feature_4144735547__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !cjBits )
        {
          v15 = (unsigned int)(LODWORD(a2->pvScan0) - *(_DWORD *)p_pvBits);
          *p_pvBits = v7;
          a2->pvScan0 = &v25[v15];
LABEL_16:
          v6 = 1;
          *a3 = 1;
          return v6;
        }
        memset_0(v31, 0, 0x50uLL);
        v32 = v7;
        UMPDOBJ::ResetHeap(this);
        v17 = (struct _SURFOBJ *)v31;
      }
      else
      {
        v18 = (unsigned int)(LODWORD(a2->pvScan0) - *(_DWORD *)p_pvBits);
        *p_pvBits = v7;
        a2->pvScan0 = &v25[v18];
        if ( !cjBits )
        {
          goto LABEL_16;
        }
        UMPDOBJ::ResetHeap(this);
        v17 = a2;
      }
      UMPDOBJ::bDeleteLargeBitmaps(v16, v17, 0LL, 0LL);
      return v6;
    }
  }
  return 0LL;
}
