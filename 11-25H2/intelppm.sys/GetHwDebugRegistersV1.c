/*
 * XREFs of GetHwDebugRegistersV1
 * Callers:
 *     GetHwDebugRegisters
 * Callees:
 *     __report_rangecheckfailure
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 *     IsOverclockingStatusSupported
 *     IsPackageThermStatusSupported
 *     IsThermStatusSupported
 */

__int64 __fastcall GetHwDebugRegistersV1(_BYTE *a1)
{
  unsigned int v1; // ebx
  _BYTE *v2; // r12
  bool v3; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v5; // dx
  char v6; // cl
  _QWORD *v7; // r9
  int v8; // r8d
  unsigned int v9; // esi
  __int64 v10; // r11
  unsigned __int64 v11; // rdi
  __int64 v12; // r15
  unsigned __int16 v13; // bp
  unsigned __int16 v14; // r10
  bool v15; // si
  int v16; // eax
  bool v17; // bp
  int v18; // edi
  _QWORD *Pool2; // rdx
  unsigned int v20; // r8d
  _BYTE *v21; // r10
  wchar_t **v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int16 v31[44]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v33[8]; // [rsp+88h] [rbp+10h] BYREF
  bool v34; // [rsp+90h] [rbp+18h]
  bool v35; // [rsp+98h] [rbp+20h]

  v1 = 0;
  v2 = a1;
  v31[0] = 0;
  v33[0] = 0;
  *a1 = 0;
  v3 = IsThermStatusSupported();
  v34 = IsPackageThermStatusSupported();
  v35 = IsOverclockingStatusSupported();
  GetCPUFamilyAndModel(v31, v33);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline();
  v5 = v31[0];
  v6 = v33[0];
  if ( !IsEnabledDeviceUsageNoInline && v31[0] == 6 && v33[0] == 0xD5 )
  {
    v5 = 0;
    v6 = 0;
  }
  v7 = &off_140018068;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 4LL;
  do
  {
    if ( v11 >= 0xE0 )
    {
      _report_rangecheckfailure();
    }
    v33[v10] = 0;
    if ( *((_WORD *)v7 - 4) == v5 )
    {
      v13 = *((_WORD *)v7 - 3);
      v14 = 0;
      if ( v13 )
      {
        do
        {
          if ( *(_BYTE *)(v14 + *v7) == v6 )
          {
            break;
          }
          ++v14;
        }
        while ( v14 < v13 );
        v2 = a1;
      }
      if ( v14 != v13 )
      {
        v33[v10] = 1;
        ++v8;
      }
    }
    ++v9;
    ++v10;
    v11 += 56LL;
    v7 += 7;
  }
  while ( v9 < 4 );
  if ( v3 )
  {
    ++v8;
  }
  v15 = v34;
  v16 = v8 + 1;
  v17 = v35;
  if ( !v34 )
  {
    v16 = v8;
  }
  v18 = v16 + 1;
  if ( !v35 )
  {
    v18 = v16;
  }
  if ( v18 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v18), (ULONG)1919119952);
    if ( Pool2 )
    {
      v20 = 0;
      v21 = v33;
      v22 = &off_140018070;
      do
      {
        if ( *v21 )
        {
          v23 = v20++;
          v24 = 5 * v23;
          *(_OWORD *)&Pool2[v24] = *(_OWORD *)v22;
          *(_OWORD *)&Pool2[v24 + 2] = *((_OWORD *)v22 + 1);
          Pool2[v24 + 4] = v22[4];
        }
        ++v21;
        v22 += 7;
        --v12;
      }
      while ( v12 );
      if ( v3 )
      {
        v25 = v20++;
        v26 = 5 * v25;
        *(_OWORD *)&Pool2[v26] = *(_OWORD *)&ThermStatusDebugRegister;
        *(_OWORD *)&Pool2[v26 + 2] = unk_1400183B0;
        Pool2[v26 + 4] = qword_1400183C0;
      }
      if ( v15 )
      {
        v27 = v20++;
        v28 = 5 * v27;
        *(_OWORD *)&Pool2[v28] = *(_OWORD *)&PackageThermStatusDebugRegister;
        *(_OWORD *)&Pool2[v28 + 2] = *(_OWORD *)&byte_140018010;
        Pool2[v28 + 4] = off_140018020;
      }
      if ( v17 )
      {
        v29 = 5LL * v20;
        *(_OWORD *)&Pool2[v29] = *(_OWORD *)&OverclockingStatusDebugRegister;
        *(_OWORD *)&Pool2[v29 + 2] = unk_140018160;
        Pool2[v29 + 4] = qword_140018170;
      }
      *v2 = v18;
      *((_QWORD *)v2 + 1) = Pool2;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v1;
}
