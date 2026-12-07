/*
 * XREFs of ACPIGetWorkerForInteger
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGetConvertToClassCode
 *     ACPIGetProcessorStatus
 *     ACPIInternalUpdateDeviceStatus
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 */

void __fastcall ACPIGetWorkerForInteger(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  unsigned __int64 *v4; // r12
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // r8
  int v10; // r14d
  _DWORD *v11; // r13
  int v12; // edi
  ULONG_PTR v13; // r15
  __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, _QWORD, _QWORD, _QWORD); // rax
  KIRQL v18; // al
  char **v19; // r9
  void **v20; // r8
  _DWORD *v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rax
  int v25; // eax
  __int64 *v26; // rax
  int v28; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v29; // [rsp+88h] [rbp+20h]

  v4 = (unsigned __int64 *)*((_QWORD *)a4 + 7);
  v29 = (unsigned int)a2 >> 31;
  v7 = a2;
  v8 = a1;
  v9 = 1LL;
  if ( !v4 )
  {
    v7 = -1073741670;
    goto LABEL_21;
  }
  v10 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0x400) != 0 )
  {
    v21 = (_DWORD *)*((_QWORD *)a4 + 8);
    if ( (v10 & 0x4000000) != 0 || (v23 = *((_QWORD *)a4 + 3), !_bittest64((const signed __int64 *)(v23 + 8), 0x3Du)) )
    {
      if ( v7 < 0 )
      {
        goto LABEL_21;
      }
      if ( *(_WORD *)(a3 + 2) != 1 )
      {
LABEL_56:
        v7 = -1072431089;
        goto LABEL_21;
      }
      v22 = *(_QWORD *)(a3 + 16);
    }
    else
    {
      v22 = *(_QWORD *)(v23 + 608);
    }
    *v4 = v22;
    if ( v21 )
    {
      *v21 = 8;
    }
    goto LABEL_20;
  }
  if ( (v10 & 0x800) != 0 )
  {
    v11 = (_DWORD *)*((_QWORD *)a4 + 8);
    v12 = 15;
    v13 = *((_QWORD *)a4 + 3);
    v28 = 15;
    if ( (v10 & 0x4000000) != 0 )
    {
      if ( (_DWORD)a2 != -1073741772 )
      {
        if ( (int)a2 >= 0 )
        {
          if ( *(_WORD *)(a3 + 2) != 1 )
          {
            KeBugCheckEx(0xA5u, 8uLL, v13, 0LL, *(unsigned __int16 *)(a3 + 2));
          }
          v12 = *(_DWORD *)(a3 + 16);
        }
        else
        {
          v12 = 0;
        }
      }
    }
    else
    {
      v14 = *(_QWORD *)(v13 + 8);
      if ( (v14 & 0x200000000000000LL) != 0 )
      {
        v15 = (v14 & 0x400000000LL) != 0;
      }
      else
      {
        v15 = (v14 & 0x8000000000000LL) != 0;
      }
      if ( !v15 )
      {
        if ( (v14 & 0x1000000000LL) != 0 )
        {
          v25 = ACPIGetProcessorStatus(v13, a2, &v28);
          v12 = v28;
          if ( v25 < 0 )
          {
            v12 = 0;
          }
          LOWORD(v9) = 1;
        }
        if ( v7 != -1073741772 )
        {
          if ( v7 < 0 )
          {
            v12 = 0;
          }
          else
          {
            if ( *(_WORD *)(a3 + 2) != (_WORD)v9 )
            {
              v26 = AMLIGetNamedChild(*(__int64 **)(v13 + 760), 1096045407);
              KeBugCheckEx(0xA5u, 8uLL, v13, (ULONG_PTR)v26, *(unsigned __int16 *)(a3 + 2));
            }
            v12 = *(_DWORD *)(a3 + 16);
          }
        }
      }
      v16 = *(_QWORD *)(v13 + 8);
      if ( ((unsigned __int8)v16 & (unsigned __int8)v9) != 0 && (v10 & 0x1000) == 0 )
      {
        v12 &= ~1u;
      }
      if ( (v16 & 0x40000000) != 0 )
      {
        v12 &= ~4u;
      }
      if ( (v16 & 0x80000000000LL) != 0 )
      {
        v12 &= ~1u;
      }
      ACPIInternalUpdateDeviceStatus(v13, v12);
    }
    *(_DWORD *)v4 = v12;
    if ( v11 )
    {
      *v11 = 4;
    }
    v8 = a1;
LABEL_20:
    v7 = 0;
    goto LABEL_21;
  }
  if ( (v10 & 0x8000) == 0 )
  {
    if ( (int)a2 < 0 )
    {
      goto LABEL_21;
    }
    if ( (v10 & 0x4000) == 0 || *(_WORD *)(a3 + 2) == 1 )
    {
      *(_DWORD *)v4 = *(_DWORD *)(a3 + 16);
      v24 = (_DWORD *)*((_QWORD *)a4 + 8);
      if ( v24 )
      {
        *v24 = 4;
      }
      goto LABEL_20;
    }
    goto LABEL_56;
  }
  v7 = ACPIGetConvertToClassCode(a1, a2, a3, 0LL, v4, *((_DWORD **)a4 + 8));
LABEL_21:
  *((_DWORD *)a4 + 18) = v7;
  if ( !(_BYTE)v29 )
  {
    dword_140089668 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1LL, (void *)v9);
  }
  if ( (*(_DWORD *)a4 & 0x10000000) == 0 )
  {
    v17 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))*((_QWORD *)a4 + 5);
    if ( v17 )
    {
      v17(v8, (unsigned int)v7, 0LL, *((_QWORD *)a4 + 6));
    }
    v18 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v19 = (char **)*((_QWORD *)a4 + 1);
    if ( v19[1] != a4 + 8 || (v20 = (void **)*((_QWORD *)a4 + 2), *v20 != a4 + 8) )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    v19[1] = (char *)v20;
    KeReleaseSpinLock(&AcpiGetLock, v18);
    ExFreePoolWithTag(a4, 0);
  }
}
