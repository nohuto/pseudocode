/*
 * XREFs of SmcStoreCreate
 * Callers:
 *     SmcProcessStoreCreateRequest
 * Callees:
 *     CmSiFreeMemory
 *     memset_0
 *     SmAllocEx
 *     SmcCacheDereference
 *     SmcCacheReference
 *     SmcStoreSlotAbort
 *     SmcStoreSlotCommit
 *     SmcStoreSlotReserve
 *     SmKmKeyGenGenerate
 *     SmKmRegParamsLoad
 *     SmStoreCreate
 */

__int64 __fastcall SmcStoreCreate(__int64 a1, int a2, _DWORD *a3, unsigned int a4, int *a5)
{
  struct _PRIVILEGE_SET *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rsi
  int v12; // edi
  ULONG v13; // r8d
  unsigned __int64 v14; // r15
  int v15; // eax
  __int128 v16; // xmm0
  int v17; // ebx
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ebx
  struct _PRIVILEGE_SET *v22; // rax
  __int64 v24; // rdx
  int v25; // ebx
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-91h] BYREF
  __int128 v27; // [rsp+28h] [rbp-89h] BYREF
  __int128 v28; // [rsp+40h] [rbp-71h] BYREF
  int v29; // [rsp+50h] [rbp-61h]
  int v30; // [rsp+58h] [rbp-59h]
  struct _PRIVILEGE_SET *v31; // [rsp+60h] [rbp-51h]
  unsigned int v32; // [rsp+68h] [rbp-49h]
  _QWORD *v33; // [rsp+70h] [rbp-41h]
  __int64 v34; // [rsp+78h] [rbp-39h]
  __int128 *v35; // [rsp+80h] [rbp-31h]
  _QWORD v36[4]; // [rsp+90h] [rbp-21h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-1h]
  __int64 v38; // [rsp+C0h] [rbp+Fh]
  int v39; // [rsp+C8h] [rbp+17h]
  int v40; // [rsp+CCh] [rbp+1Bh]
  int v41; // [rsp+110h] [rbp+5Fh] BYREF
  unsigned int v42; // [rsp+128h] [rbp+77h]

  v42 = a4;
  memset_0(v36, 0, 0x40uLL);
  NumberOfBytes = 0LL;
  v27 = 0LL;
  memset_0(&v28, 0, 0x48uLL);
  v9 = 0LL;
  v41 = 0;
  v11 = SmcCacheReference(a1, a4);
  if ( !v11 )
  {
    return (unsigned int)-1073741672;
  }
  v13 = a3[3];
  if ( !v13 )
  {
    v12 = -1073741811;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v11 + 24) != a3[2] || (unsigned __int8)*a3 != 1 )
  {
    v12 = -1073741637;
    goto LABEL_19;
  }
  v14 = SmcStoreSlotReserve(v11, v10, v13);
  if ( !v14 )
  {
    v12 = -1073741697;
    goto LABEL_19;
  }
  v15 = *(_DWORD *)(v11 + 8);
  v16 = *(_OWORD *)a3;
  v17 = *(_DWORD *)(v11 + 28) & 3;
  v28 = v16;
  HIDWORD(v28) = v15;
  v30 = *(_DWORD *)(v11 + 4);
  v18 = v16 & 0xFFFF9FFF | (v17 << 13);
  v19 = *(_DWORD *)(v11 + 32);
  v40 = 0;
  v29 = v19;
  v37 = 0LL;
  v36[0] = *(_QWORD *)(v11 + 40);
  v36[1] = *(_QWORD *)(v11 + 48);
  v36[2] = *(_QWORD *)(v11 + 56);
  v36[3] = *(_QWORD *)(v11 + 64);
  v38 = *(_QWORD *)(v11 + 88);
  v39 = *(_DWORD *)(v11 + 96);
  v33 = v36;
  LODWORD(v28) = v18;
  v12 = SmKmRegParamsLoad((__int64)&NumberOfBytes);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v11 + 28) & 1) == 0 )
  {
    v20 = BYTE4(NumberOfBytes) & 3;
    if ( v20 == 2 || v20 == 1 && (v18 & 0x800) != 0 )
    {
      v21 = 0;
      goto LABEL_23;
    }
  }
  v21 = NumberOfBytes;
  v22 = (struct _PRIVILEGE_SET *)SmAllocEx((unsigned int)NumberOfBytes, 'KEms', 0xFFFFFFFF);
  v9 = v22;
  if ( !v22 )
  {
    v12 = -1073741670;
LABEL_18:
    SmcStoreSlotAbort(v11, v14, 0LL);
    goto LABEL_19;
  }
  v12 = SmKmKeyGenGenerate((signed __int64 *)(a1 + 512), (unsigned __int16 *)(v11 + 552), v22, v21);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
LABEL_23:
  v24 = *(_QWORD *)(v14 + 8);
  LODWORD(v27) = *(_DWORD *)(v11 + 8);
  *((_QWORD *)&v27 + 1) = v24;
  v35 = &v27;
  v31 = v9;
  v34 = v11 + 104;
  v32 = v21;
  v12 = SmStoreCreate(a1 - 2288, a2, &v28, &v41);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
  v25 = v41;
  SmcStoreSlotCommit(v11, v14, v41, a2);
  v12 = 0;
  *a5 = v25;
LABEL_19:
  SmcCacheDereference(a1, v42);
  if ( v9 )
  {
    CmSiFreeMemory(v9);
  }
  return (unsigned int)v12;
}
