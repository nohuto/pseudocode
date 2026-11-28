/*
 * XREFs of ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001FB58
 * Callers:
 *     PmIoctlDsm @ 0x140027728 (PmIoctlDsm.c)
 * Callees:
 *     memset @ 0x140012BC0 (memset.c)
 */

__int64 __fastcall PmIoctlDsmConversionQuery(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  _DWORD *v2; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int128 v6; // xmm6
  size_t v7; // r13
  __int64 v8; // rdi
  struct _KMUTANT *v9; // r15
  _QWORD **v10; // rbp
  char v11; // r8
  unsigned __int64 v12; // rdx
  _QWORD *i; // rcx
  char v14; // r8
  __int64 v15; // rdi

  v2 = (_DWORD *)*((_QWORD *)a2 + 3);
  v3 = 0;
  v4 = *((_QWORD *)a1 + 8);
  v6 = 0LL;
  v7 = *(unsigned int *)(*((_QWORD *)a2 + 23) + 8LL);
  if ( (v2[6] & 0xFFFFFFF0) == 0x10 )
  {
    v8 = (unsigned int)v2[5];
    v9 = (struct _KMUTANT *)(v4 + 56);
    KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
    v10 = (_QWORD **)(v4 + 896);
    v11 = 0;
    v12 = 0LL;
    for ( i = *v10; i != v10; i = (_QWORD *)*i )
    {
      v12 = (unsigned __int64)(i - 18);
      if ( i[4] == *(_QWORD *)((char *)v2 + v8) && *(_QWORD *)(v12 + 184) == *(_QWORD *)((char *)v2 + v8 + 8) )
      {
        v11 = 1;
        break;
      }
    }
    v14 = -v11;
    v15 = v12 & -(__int64)(v14 != 0);
    if ( v15 )
      v6 = *(_OWORD *)((v12 & -(__int64)(v14 != 0)) + 0x40);
    KeReleaseMutex(v9, 0);
    if ( v15 )
    {
      memset(v2, 0, v7);
      v2[1] = -2147483620;
      *v2 = 36;
      v2[7] = 36;
      v2[8] = v7 - 36;
      v2[2] = 0;
      v2[9] = 20;
      *(_OWORD *)(v2 + 10) = v6;
      *((_QWORD *)a2 + 7) = 56LL;
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
