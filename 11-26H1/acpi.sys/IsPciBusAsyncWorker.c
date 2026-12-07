/*
 * XREFs of IsPciBusAsyncWorker
 * Callers:
 *     IsPciBusAsync
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIConvertStringDelimitation
 *     ACPIGet
 *     AcpipFreePciBusState
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetParent
 *     IsPciBusAsync
 *     PciConfigInternal
 */

__int64 __fastcall IsPciBusAsyncWorker(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v5; // esi
  __int64 *v6; // rcx
  _BYTE *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  _BYTE *v10; // rax
  int v11; // eax
  __int64 v12; // r14
  __int64 *v13; // rbp
  const char *v14; // rcx
  int v15; // eax
  __int64 *v16; // rcx
  __int64 *v17; // rbp
  unsigned int v18; // edi
  void *v19; // rcx
  void *v20; // rcx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 *v26; // rcx
  __int64 v27; // rax
  volatile signed __int32 *v28; // rbp
  int v29; // ecx
  __int64 *v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  char v34; // r14
  volatile signed __int32 *v35; // rax
  __int64 v36; // rbp

  v5 = a2;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 10);
  v6 = (__int64 *)*a4;
  if ( !*a4 )
  {
    goto LABEL_2;
  }
  if ( a2 < 0 )
  {
    goto LABEL_2;
  }
  v8 = *(_QWORD *)(*v6 + 104);
  if ( !v8 )
  {
    goto LABEL_2;
  }
  v9 = *(_QWORD *)(v8 + 8);
  if ( (v9 & 0x2000000) == 0 )
  {
    if ( (v9 & 0x100000000LL) == 0 )
    {
      v11 = *((_DWORD *)a4 + 2);
      if ( (v11 & 1) == 0 )
      {
        v12 = (__int64)(a4 + 2);
        *((_DWORD *)a4 + 2) = v11 | 1;
        a4[2] = 0LL;
        v13 = AMLIGetNamedChild(v6, 1145653343);
        if ( v13 )
        {
          v5 = ACPIGet(
                 (__int64 *)*a4,
                 1145653343,
                 738722310,
                 0LL,
                 0,
                 (__int64)IsPciBusAsyncWorker,
                 (__int64)a4,
                 v12,
                 0LL);
          AMLIDereferenceHandleEx((volatile signed __int32 *)v13);
          if ( v5 == 259 )
          {
            return 259LL;
          }
          if ( v5 < 0 )
          {
LABEL_22:
            v7 = (_BYTE *)a4[8];
            goto LABEL_23;
          }
        }
      }
      v14 = (const char *)a4[2];
      if ( v14 )
      {
        if ( strstr(v14, "PNP0A03") || strstr((const char *)a4[2], "PNP0A08") || strstr((const char *)a4[2], "ACPI0016") )
        {
          _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x2000000uLL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 192), a4[2], 0LL) )
          {
            ExFreePoolWithTag((PVOID)a4[2], 0);
          }
          _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x21u);
          a4[2] = 0LL;
          goto LABEL_38;
        }
        ExFreePoolWithTag((PVOID)a4[2], 0);
        a4[2] = 0LL;
      }
      v15 = *((_DWORD *)a4 + 2);
      if ( (v15 & 0x80u) == 0 )
      {
        v16 = (__int64 *)*a4;
        a4[3] = 0LL;
        *((_DWORD *)a4 + 2) = v15 | 0x80;
        v17 = AMLIGetNamedChild(v16, 1145652063);
        if ( v17 )
        {
          v5 = ACPIGet(
                 (__int64 *)*a4,
                 1145652063,
                 738722055,
                 0LL,
                 0,
                 (__int64)IsPciBusAsyncWorker,
                 (__int64)a4,
                 (__int64)(a4 + 3),
                 0LL);
          AMLIDereferenceHandleEx((volatile signed __int32 *)v17);
          if ( v5 == 259 )
          {
            return 259LL;
          }
          if ( v5 < 0 )
          {
            goto LABEL_22;
          }
        }
      }
      v22 = a4[3];
      if ( !v22 )
      {
        goto LABEL_43;
      }
      ACPIConvertStringDelimitation(v22);
      if ( !strstr((const char *)a4[3], "PNP0A03") && !strstr((const char *)a4[3], "PNP0A08") )
      {
        ExFreePoolWithTag((PVOID)a4[3], 0);
        a4[3] = 0LL;
LABEL_43:
        v23 = *((_DWORD *)a4 + 2);
        if ( (v23 & 8) == 0 )
        {
          *((_DWORD *)a4 + 2) = v23 | 8;
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 88), 0, 0) & 0x80u) == 0 )
          {
            v24 = ACPIGet(
                    (__int64 *)*a4,
                    1380204895,
                    -1543240702,
                    0LL,
                    0,
                    (__int64)IsPciBusAsyncWorker,
                    (__int64)a4,
                    (__int64)(a4 + 4),
                    0LL);
            v5 = v24;
            if ( v24 == 259 )
            {
              return 259LL;
            }
            if ( v24 < 0 )
            {
              goto LABEL_22;
            }
          }
          else
          {
            *((_DWORD *)a4 + 8) = *(_DWORD *)(v8 + 92);
          }
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 88), 0, 0) & 0x80u) == 0 )
        {
          _InterlockedExchange((volatile __int32 *)(v8 + 92), *((_DWORD *)a4 + 8));
          _InterlockedOr((volatile signed __int32 *)(v8 + 88), 0x80u);
        }
        v25 = *((_DWORD *)a4 + 2);
        if ( (v25 & 0x20) != 0 )
        {
          goto LABEL_57;
        }
        v26 = (__int64 *)*a4;
        *((_DWORD *)a4 + 2) = v25 | 0x20;
        v27 = AMLIGetParent((__int64)v26);
        v28 = (volatile signed __int32 *)v27;
        if ( !v27 )
        {
          v5 = -1073741661;
          goto LABEL_22;
        }
        v5 = IsPciBusAsync(v27, IsPciBusAsyncWorker, a4, (char *)a4 + 36);
        AMLIDereferenceHandleEx(v28);
        if ( v5 != 259 )
        {
          if ( v5 < 0 )
          {
            goto LABEL_22;
          }
LABEL_57:
          if ( !*((_BYTE *)a4 + 36) )
          {
            goto LABEL_22;
          }
          v29 = *((_DWORD *)a4 + 2);
          if ( (v29 & 0x40) == 0 )
          {
            v30 = (__int64 *)*a4;
            v31 = v29 | 0x40u;
            *((_DWORD *)a4 + 2) = v31;
            v32 = PciConfigInternal(
                    v31,
                    (__int64)v30,
                    a3,
                    (__int64)a4,
                    (__int64)IsPciBusAsyncWorker,
                    (__int64)a4,
                    (__int64)(a4 + 9));
            v5 = v32;
            if ( v32 == 259 )
            {
              return 259LL;
            }
            if ( v32 < 0 )
            {
              goto LABEL_22;
            }
          }
          if ( *((_WORD *)a4 + 36) != 0xFFFF && *((_WORD *)a4 + 37) != 0xFFFF )
          {
            v33 = *((unsigned __int8 *)a4 + 86);
            if ( (_BYTE)v33 != 0xFF
              && *((_BYTE *)a4 + 83) != 0xFF
              && *((_BYTE *)a4 + 82) != 0xFF
              && *((_BYTE *)a4 + 81) != 0xFF )
            {
              if ( (v33 & 0xFFFFFF7F) - 1 <= 1 )
              {
                v34 = 0;
                _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x2000000uLL);
                *(_BYTE *)(v8 + 96) = *((_BYTE *)a4 + 86);
                *(_BYTE *)a4[8] = 1;
              }
              else
              {
                _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x100000000uLL);
                v34 = 1;
                *(_BYTE *)a4[8] = 0;
              }
              v35 = (volatile signed __int32 *)AMLIGetParent(*a4);
              if ( v35 )
              {
                v36 = *(_QWORD *)(*(_QWORD *)v35 + 104LL);
                AMLIDereferenceHandleEx(v35);
                if ( v36 )
                {
                  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v36 + 184), 0, 0) & 1) != 0 )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v8 + 88), 2u);
                    if ( v34 == 1 && (AcpiOverrideAttributes & 0x8000) != 0 )
                    {
                      _InterlockedOr64((volatile signed __int64 *)(v8 + 1008), 0x8000uLL);
                    }
                  }
                  goto LABEL_24;
                }
              }
            }
          }
          goto LABEL_22;
        }
        return 259LL;
      }
      _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x2000000uLL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 200), a4[3], 0LL) )
      {
        ExFreePoolWithTag((PVOID)a4[3], 0);
      }
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x41u);
      a4[3] = 0LL;
LABEL_38:
      v10 = (_BYTE *)a4[8];
      goto LABEL_7;
    }
LABEL_2:
    v7 = (_BYTE *)a4[8];
LABEL_23:
    *v7 = 0;
    goto LABEL_24;
  }
  v10 = (_BYTE *)a4[8];
LABEL_7:
  *v10 = 1;
LABEL_24:
  v18 = 0;
  if ( v5 != -1073741772 )
  {
    v18 = v5;
  }
  if ( *((_DWORD *)a4 + 10) )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a4[6])(*a4, v18, 0LL, a4[7]);
  }
  v19 = (void *)a4[2];
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  v20 = (void *)a4[3];
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  if ( *a4 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)*a4);
    *a4 = 0LL;
  }
  AcpipFreePciBusState(a4);
  return v18;
}
