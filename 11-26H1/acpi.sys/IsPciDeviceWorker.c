/*
 * XREFs of IsPciDeviceWorker
 * Callers:
 *     IsPciDevice
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIConvertStringDelimitation
 *     ACPIGet
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetParent
 *     IsPciBusAsync
 *     PciConfigInternal
 */

__int64 __fastcall IsPciDeviceWorker(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v5; // esi
  __int64 *v6; // rcx
  _BYTE *v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // r14
  __int64 *v11; // rbp
  const char *v12; // rcx
  int v13; // eax
  __int64 *v14; // rcx
  __int64 *v15; // rbp
  _BYTE *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 *v21; // rcx
  __int64 v22; // rax
  volatile signed __int32 *v23; // rbp
  int v24; // eax
  __int64 *v25; // rdx
  int v26; // eax
  char v28; // r14
  char v29; // al
  volatile signed __int32 *v30; // rax
  __int64 v31; // rbp
  unsigned int v32; // edi
  void *v33; // rcx
  void *v34; // rcx

  v5 = a2;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 9);
  v6 = (__int64 *)*a4;
  if ( *a4 )
  {
    if ( *(_WORD *)(*v6 + 66) == 6 && a2 >= 0 )
    {
      v8 = *(_QWORD *)(*v6 + 104);
      if ( v8 )
      {
        if ( (*(_QWORD *)(v8 + 8) & 0x102000000LL) != 0 )
        {
          v16 = (_BYTE *)a4[7];
          goto LABEL_68;
        }
        v9 = *((_DWORD *)a4 + 2);
        if ( (v9 & 1) == 0 )
        {
          v10 = (__int64)(a4 + 2);
          *((_DWORD *)a4 + 2) = v9 | 1;
          a4[2] = 0LL;
          v11 = AMLIGetNamedChild(v6, 1145653343);
          if ( v11 )
          {
            v5 = ACPIGet(
                   (__int64 *)*a4,
                   1145653343,
                   738722310,
                   0LL,
                   0,
                   (__int64)&IsPciDeviceWorker,
                   (__int64)a4,
                   v10,
                   0LL);
            AMLIDereferenceHandleEx((volatile signed __int32 *)v11);
            if ( v5 == 259 )
            {
              return 259LL;
            }
            if ( v5 < 0 )
            {
LABEL_12:
              v7 = (_BYTE *)a4[7];
              goto LABEL_3;
            }
          }
        }
        v12 = (const char *)a4[2];
        if ( v12 )
        {
          if ( strstr(v12, "PNP0A03")
            || strstr((const char *)a4[2], "PNP0A08")
            || strstr((const char *)a4[2], "ACPI0016") )
          {
            _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x2000000uLL);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 192), a4[2], 0LL) )
            {
              ExFreePoolWithTag((PVOID)a4[2], 0);
            }
            _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x21u);
            a4[2] = 0LL;
LABEL_26:
            v16 = (_BYTE *)a4[7];
LABEL_68:
            *v16 = 1;
            goto LABEL_69;
          }
          ExFreePoolWithTag((PVOID)a4[2], 0);
          a4[2] = 0LL;
        }
        v13 = *((_DWORD *)a4 + 2);
        if ( (v13 & 0x80u) == 0 )
        {
          v14 = (__int64 *)*a4;
          a4[3] = 0LL;
          *((_DWORD *)a4 + 2) = v13 | 0x80;
          v15 = AMLIGetNamedChild(v14, 1145652063);
          if ( v15 )
          {
            v5 = ACPIGet(
                   (__int64 *)*a4,
                   1145652063,
                   738722055,
                   0LL,
                   0,
                   (__int64)&IsPciDeviceWorker,
                   (__int64)a4,
                   (__int64)(a4 + 3),
                   0LL);
            AMLIDereferenceHandleEx((volatile signed __int32 *)v15);
            if ( v5 == 259 )
            {
              return 259LL;
            }
            if ( v5 < 0 )
            {
              goto LABEL_12;
            }
          }
        }
        v17 = a4[3];
        if ( !v17 )
        {
          goto LABEL_31;
        }
        ACPIConvertStringDelimitation(v17);
        if ( !strstr((const char *)a4[3], "PNP0A03") && !strstr((const char *)a4[3], "PNP0A08") )
        {
          ExFreePoolWithTag((PVOID)a4[3], 0);
          a4[3] = 0LL;
LABEL_31:
          v18 = *((_DWORD *)a4 + 2);
          if ( (v18 & 8) == 0 )
          {
            *((_DWORD *)a4 + 2) = v18 | 8;
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 88), 0, 0) & 0x80u) == 0 )
            {
              v19 = ACPIGet(
                      (__int64 *)*a4,
                      1380204895,
                      -1543240702,
                      0LL,
                      0,
                      (__int64)&IsPciDeviceWorker,
                      (__int64)a4,
                      (__int64)a4 + 12,
                      0LL);
              v5 = v19;
              if ( v19 == 259 )
              {
                return 259LL;
              }
              if ( v19 < 0 )
              {
                goto LABEL_12;
              }
            }
            else
            {
              *((_DWORD *)a4 + 3) = *(_DWORD *)(v8 + 92);
            }
          }
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 88), 0, 0) & 0x80u) == 0 )
          {
            _InterlockedExchange((volatile __int32 *)(v8 + 92), *((_DWORD *)a4 + 3));
            _InterlockedOr((volatile signed __int32 *)(v8 + 88), 0x80u);
          }
          v20 = *((_DWORD *)a4 + 2);
          if ( (v20 & 0x20) != 0 )
          {
            goto LABEL_45;
          }
          v21 = (__int64 *)*a4;
          *((_DWORD *)a4 + 2) = v20 | 0x20;
          v22 = AMLIGetParent((__int64)v21);
          v23 = (volatile signed __int32 *)v22;
          if ( !v22 )
          {
            v5 = -1073741661;
            goto LABEL_12;
          }
          v5 = IsPciBusAsync(v22, &IsPciDeviceWorker, a4, a4 + 4);
          AMLIDereferenceHandleEx(v23);
          if ( v5 != 259 )
          {
            if ( v5 < 0 )
            {
              goto LABEL_12;
            }
LABEL_45:
            if ( !*((_BYTE *)a4 + 32) )
            {
              goto LABEL_12;
            }
            v24 = *((_DWORD *)a4 + 2);
            if ( (v24 & 0x40) == 0 )
            {
              v25 = (__int64 *)*a4;
              *((_DWORD *)a4 + 2) = v24 | 0x40;
              v26 = PciConfigInternal(
                      0,
                      (_DWORD)v25,
                      0,
                      15,
                      (__int64)&IsPciDeviceWorker,
                      (__int64)a4,
                      (__int64)(a4 + 8));
              v5 = v26;
              if ( v26 == 259 )
              {
                return 259LL;
              }
              if ( v26 < 0 )
              {
                goto LABEL_12;
              }
            }
            if ( (*((_BYTE *)a4 + 78) & 0x7Fu) - 1 <= 1 )
            {
              v28 = 0;
              _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x2000000uLL);
              if ( *((_WORD *)a4 + 32) == 0xFFFF
                || *((_WORD *)a4 + 33) == 0xFFFF
                || (v29 = *((_BYTE *)a4 + 78), v29 == -1)
                || *((_BYTE *)a4 + 75) == 0xFF
                || *((_BYTE *)a4 + 74) == 0xFF
                || *((_BYTE *)a4 + 73) == 0xFF )
              {
                *((_DWORD *)a4 + 2) &= ~0x40u;
              }
              else
              {
                *(_BYTE *)(v8 + 96) = v29;
              }
            }
            else
            {
              _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x100000000uLL);
              v28 = 1;
            }
            *(_BYTE *)a4[7] = 1;
            v30 = (volatile signed __int32 *)AMLIGetParent(*a4);
            if ( v30 )
            {
              v31 = *(_QWORD *)(*(_QWORD *)v30 + 104LL);
              AMLIDereferenceHandleEx(v30);
              if ( v31 )
              {
                if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v31 + 184), 0, 0) & 1) != 0 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v8 + 88), 2u);
                  if ( v28 == 1 && (AcpiOverrideAttributes & 0x8000) != 0 )
                  {
                    _InterlockedOr64((volatile signed __int64 *)(v8 + 1008), 0x8000uLL);
                  }
                }
                goto LABEL_69;
              }
            }
            goto LABEL_12;
          }
          return 259LL;
        }
        _InterlockedOr64((volatile signed __int64 *)(v8 + 8), 0x2000000uLL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 192), a4[3], 0LL) )
        {
          ExFreePoolWithTag((PVOID)a4[3], 0);
        }
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x41u);
        a4[3] = 0LL;
        goto LABEL_26;
      }
    }
  }
  v7 = (_BYTE *)a4[7];
LABEL_3:
  *v7 = 0;
LABEL_69:
  v32 = 0;
  if ( v5 != -1073741772 )
  {
    v32 = v5;
  }
  if ( *((_DWORD *)a4 + 9) )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))a4[5])(*a4, v32, 0LL, a4[6]);
  }
  v33 = (void *)a4[2];
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  v34 = (void *)a4[3];
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
  }
  if ( *a4 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)*a4);
  }
  ExFreePoolWithTag(a4, 'FpcA');
  return v32;
}
