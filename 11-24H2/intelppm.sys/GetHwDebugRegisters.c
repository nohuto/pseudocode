/*
 * XREFs of GetHwDebugRegisters
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 *     GetCpuIdInfo
 *     IsOverclockingStatusSupported
 *     IsPackageThermStatusSupported
 */

__int64 __fastcall GetHwDebugRegisters(_BYTE *a1)
{
  unsigned int v1; // ebx
  int v2; // r13d
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v4; // dx
  char v5; // cl
  int v6; // r8d
  _QWORD *v7; // r9
  unsigned int v8; // esi
  __int64 v9; // r11
  unsigned __int64 v10; // rdi
  __int64 v11; // r12
  unsigned __int16 v12; // r14
  unsigned __int16 v13; // r10
  bool v14; // si
  int v15; // eax
  bool v16; // r14
  int v17; // edi
  _QWORD *Pool2; // rdx
  unsigned int v19; // r8d
  _BYTE *v20; // r10
  wchar_t **v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  _BYTE *v29; // rcx
  _BYTE v31[4]; // [rsp+20h] [rbp-30h] BYREF
  _WORD v32[2]; // [rsp+24h] [rbp-2Ch] BYREF
  bool v33; // [rsp+28h] [rbp-28h]
  bool v34; // [rsp+29h] [rbp-27h]
  int v35; // [rsp+2Ch] [rbp-24h]
  _BYTE *v36; // [rsp+30h] [rbp-20h]
  __int128 v37; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0;
  v36 = a1;
  *a1 = 0;
  v32[0] = 0;
  v31[0] = 0;
  v37 = 0LL;
  GetCpuIdInfo(1u, &v37);
  v2 = (HIDWORD(v37) >> 22) & 1;
  v35 = v2;
  v33 = IsPackageThermStatusSupported();
  v34 = IsOverclockingStatusSupported();
  GetCPUFamilyAndModel(v32, v31);
  IsEnabledDeviceUsageNoInline = Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline();
  v4 = v32[0];
  v5 = v31[0];
  if ( !IsEnabledDeviceUsageNoInline && v32[0] == 6 && v31[0] == 0xD5 )
  {
    v4 = 0;
    v5 = 0;
  }
  v6 = 0;
  v7 = &off_1400180A8;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 2LL;
  do
  {
    if ( v10 >= 0x70 )
    {
      _report_rangecheckfailure();
    }
    *((_BYTE *)v32 + v9) = 0;
    if ( *((_WORD *)v7 - 4) == v4 )
    {
      v12 = *((_WORD *)v7 - 3);
      v13 = 0;
      if ( v12 )
      {
        do
        {
          if ( *(_BYTE *)(v13 + *v7) == v5 )
          {
            break;
          }
          ++v13;
        }
        while ( v13 < v12 );
        LOBYTE(v2) = v35;
      }
      if ( v13 != v12 )
      {
        *((_BYTE *)v32 + v9) = 1;
        ++v6;
      }
    }
    ++v8;
    ++v9;
    v10 += 56LL;
    v7 += 7;
  }
  while ( v8 < 2 );
  if ( (_BYTE)v2 )
  {
    ++v6;
  }
  v14 = v33;
  v15 = v6 + 1;
  v16 = v34;
  if ( !v33 )
  {
    v15 = v6;
  }
  v17 = v15 + 1;
  if ( !v34 )
  {
    v17 = v15;
  }
  if ( v17 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v17), (ULONG)1919119952);
    if ( Pool2 )
    {
      v19 = 0;
      v20 = v32;
      v21 = &off_1400180B0;
      do
      {
        if ( *v20 )
        {
          v22 = v19++;
          v23 = 5 * v22;
          *(_OWORD *)&Pool2[v23] = *(_OWORD *)v21;
          *(_OWORD *)&Pool2[v23 + 2] = *((_OWORD *)v21 + 1);
          Pool2[v23 + 4] = v21[4];
        }
        ++v20;
        v21 += 7;
        --v11;
      }
      while ( v11 );
      if ( (_BYTE)v2 )
      {
        v24 = v19++;
        v25 = 5 * v24;
        *(_OWORD *)&Pool2[v25] = *(_OWORD *)&ThermStatusDebugRegister;
        *(_OWORD *)&Pool2[v25 + 2] = unk_1400182D0;
        Pool2[v25 + 4] = qword_1400182E0;
      }
      if ( v14 )
      {
        v26 = v19++;
        v27 = 5 * v26;
        *(_OWORD *)&Pool2[v27] = *(_OWORD *)&PackageThermStatusDebugRegister;
        *(_OWORD *)&Pool2[v27 + 2] = *(_OWORD *)&byte_140018010;
        Pool2[v27 + 4] = off_140018020;
      }
      if ( v16 )
      {
        v28 = 5LL * v19;
        *(_OWORD *)&Pool2[v28] = *(_OWORD *)&OverclockingStatusDebugRegister;
        *(_OWORD *)&Pool2[v28 + 2] = unk_140018080;
        Pool2[v28 + 4] = qword_140018090;
      }
      v29 = v36;
      *v36 = v17;
      *((_QWORD *)v29 + 1) = Pool2;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v1;
}
