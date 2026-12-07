/*
 * XREFs of ACPIGetWorkerForString
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIGetConvertToCompatibleID
 *     ACPIGetConvertToCompatibleIDWide
 *     ACPIGetConvertToDeviceID
 *     ACPIGetConvertToDeviceIDWide
 *     ACPIGetConvertToHardwareID
 *     ACPIGetConvertToHardwareIDWide
 *     ACPIGetConvertToInstanceID
 *     ACPIGetConvertToInstanceIDWide
 *     ACPIGetConvertToPnpID
 *     ACPIGetConvertToPnpIDWide
 *     ACPIGetConvertToSerialIDWide
 *     ACPIGetConvertToString
 *     ACPIGetConvertToStringWide
 *     FreeDataBuffs
 */

void __fastcall ACPIGetWorkerForString(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  char **v5; // r8
  unsigned int v7; // ebp
  int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // edi
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD); // rax
  KIRQL v13; // al
  char **v14; // r9
  void **v15; // r8
  unsigned int *v16; // [rsp+28h] [rbp-10h]
  int *v17; // [rsp+28h] [rbp-10h]

  v5 = (char **)*((_QWORD *)a4 + 7);
  v7 = (unsigned int)a2 >> 31;
  if ( v5 )
  {
    if ( *(_WORD *)(a3 + 2) != 2 || *(_QWORD *)(a3 + 32) && *(_DWORD *)(a3 + 24) )
    {
      v9 = *(_DWORD *)a4;
      if ( (v9 & 0x10) != 0 )
      {
        v17 = (int *)*((_QWORD *)a4 + 8);
        if ( (v9 & 0x20) != 0 )
        {
          v10 = ACPIGetConvertToDeviceIDWide(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v17);
        }
        else if ( (v9 & 0x40) != 0 )
        {
          v10 = ACPIGetConvertToHardwareIDWide(*((_QWORD *)a4 + 3), a2, a3, v9, v5, (unsigned int *)v17);
        }
        else if ( (v9 & 0x80u) != 0 )
        {
          v10 = ACPIGetConvertToInstanceIDWide(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v17);
        }
        else if ( (v9 & 0x200) != 0 )
        {
          v10 = ACPIGetConvertToPnpIDWide(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v17);
        }
        else if ( (v9 & 0x100) != 0 )
        {
          v10 = ACPIGetConvertToCompatibleIDWide(*((_QWORD *)a4 + 3), a2, a3, v9, v5, (unsigned int *)v17);
        }
        else if ( (v9 & 0x2000) != 0 )
        {
          v10 = ACPIGetConvertToSerialIDWide((__int64)v5, a2, a3, v9, v5, v17);
        }
        else
        {
          v10 = ACPIGetConvertToStringWide((__int64)v5, a2, a3, v9, v5, v17);
        }
      }
      else
      {
        v16 = (unsigned int *)*((_QWORD *)a4 + 8);
        if ( (v9 & 0x20) != 0 )
        {
          v10 = ACPIGetConvertToDeviceID(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v16);
        }
        else if ( (v9 & 0x40) != 0 )
        {
          v10 = ACPIGetConvertToHardwareID(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v16);
        }
        else if ( (v9 & 0x80u) != 0 )
        {
          v10 = ACPIGetConvertToInstanceID(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v16);
        }
        else if ( (v9 & 0x200) != 0 )
        {
          v10 = ACPIGetConvertToPnpID(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v16);
        }
        else if ( (v9 & 0x100) != 0 )
        {
          v10 = ACPIGetConvertToCompatibleID(*((_QWORD *)a4 + 3), a2, a3, v9, v5, v16);
        }
        else
        {
          v10 = ACPIGetConvertToString((__int64)v5, a2, a3, v9, v5, v16);
        }
      }
      v11 = v10;
    }
    else
    {
      v11 = -1072431089;
    }
  }
  else
  {
    v11 = -1073741670;
  }
  *((_DWORD *)a4 + 18) = v11;
  if ( !(_BYTE)v7 )
  {
    dword_140089668 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1LL, v5);
  }
  if ( (*(_DWORD *)a4 & 0x10000000) == 0 )
  {
    v12 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))*((_QWORD *)a4 + 5);
    if ( v12 )
    {
      v12(a1, v11, 0LL, *((_QWORD *)a4 + 6));
    }
    v13 = KeAcquireSpinLockRaiseToDpc(&AcpiGetLock);
    v14 = (char **)*((_QWORD *)a4 + 1);
    if ( v14[1] != a4 + 8 || (v15 = (void **)*((_QWORD *)a4 + 2), *v15 != a4 + 8) )
    {
      __fastfail(3u);
    }
    *v15 = v14;
    v14[1] = (char *)v15;
    KeReleaseSpinLock(&AcpiGetLock, v13);
    ExFreePoolWithTag(a4, 0);
  }
}
