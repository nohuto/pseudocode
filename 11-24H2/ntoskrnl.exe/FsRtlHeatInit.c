/*
 * XREFs of FsRtlHeatInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpQueryValueKey
 */

__int64 __fastcall FsRtlHeatInit(unsigned int *a1, __int64 a2, const GUID *a3)
{
  PVOID v6; // rbx
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  _BYTE v10[4]; // [rsp+30h] [rbp-69h] BYREF
  ULONG v11; // [rsp+34h] [rbp-65h] BYREF
  PVOID P; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING v13; // [rsp+40h] [rbp-59h] BYREF
  UNICODE_STRING v14; // [rsp+50h] [rbp-49h] BYREF
  char v15; // [rsp+60h] [rbp-39h] BYREF

  *(_DWORD *)(&v14.MaximumLength + 1) = 0;
  *(_DWORD *)(&v13.MaximumLength + 1) = 0;
  *(_QWORD *)a1 = 0LL;
  v10[0] = 0;
  P = &v15;
  v11 = 92;
  v14.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\TieredStorage";
  *(_DWORD *)&v14.Length = 8519808;
  v13.Buffer = L"Enabled";
  *(_DWORD *)&v13.Length = 1048590;
  if ( FsRtlpQueryValueKey(&v14, &v13, &v11, &P, v10) < 0 || (v6 = P, *(_DWORD *)((char *)P + *((unsigned int *)P + 2))) )
  {
    *(_DWORD *)&v13.Length = 2490404;
    v13.Buffer = L"MeasuredOperations";
    v8 = FsRtlpQueryValueKey(&v14, &v13, &v11, &P, v10);
    v6 = P;
    if ( v8 < 0 )
    {
      a1[1] |= 7u;
    }
    else
    {
      a1[1] |= *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 7;
    }
    v7 = FsRtlpHeatRegisterVolume(a2, a3, a1);
  }
  else
  {
    v7 = -1073741823;
  }
  if ( v10[0] )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v7;
}
