/*
 * XREFs of MicrocodeUpdate
 * Callers:
 *     PrExtApplyPatch
 * Callees:
 *     AMDMicrocodeGetRecordData
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     GetCpuManufacturer
 *     HviIsHypervisorVendorMicrosoft
 *     IntelMicrocodeChecksumValidate
 *     IntelMicrocodeGetRecordData
 *     MicrocodeInitLogging
 *     MicrocodePrePatchCheckAndLogging
 */

__int64 __fastcall MicrocodeUpdate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  _DWORD *v4; // rdi
  int v12; // r12d
  __int64 result; // rax
  int v14; // esi
  int v15; // esi
  unsigned __int64 v16; // rax
  unsigned int v17; // ebx
  unsigned int v18; // r9d
  int v19; // r9d
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // r8
  unsigned int v23; // r9d
  unsigned int v29[8]; // [rsp+20h] [rbp-20h] BYREF
  _DWORD *v30; // [rsp+88h] [rbp+48h] BYREF

  *(_QWORD *)v29 = 0LL;
  v4 = 0LL;
  v30 = 0LL;
  _RAX = 1LL;
  __asm { cpuid }
  v12 = _RAX;
  if ( HviIsHypervisorVendorMicrosoft() )
  {
    return 3224698886LL;
  }
  MicrocodeInitLogging(v12, a3);
  v14 = a3 - 1;
  if ( !v14 )
  {
LABEL_7:
    if ( !GetCpuManufacturer(2) )
    {
LABEL_8:
      HIDWORD(qword_140EF7F20) = 8;
      return 3221225659LL;
    }
    v16 = __readmsr(0x8Bu);
    v17 = v16;
    if ( !a1 )
    {
      v18 = 0;
      goto LABEL_14;
    }
    if ( (int)AMDMicrocodeGetRecordData(a1, a2, v29, &v30) >= 0 )
    {
      v4 = v30;
      v18 = v30[1];
LABEL_14:
      if ( (int)MicrocodePrePatchCheckAndLogging(v17, v18) < 0 )
      {
        return 3221225659LL;
      }
      __writemsr(0xC0010020, (unsigned __int64)v4);
      v20 = __readmsr(0x8Bu);
      goto LABEL_16;
    }
LABEL_26:
    HIDWORD(qword_140EF7F20) = 9;
    return 3221225659LL;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    if ( v15 != 11 || !(unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( !GetCpuManufacturer(1) )
  {
    goto LABEL_8;
  }
  v21 = __readmsr(0x8Bu) >> 32;
  if ( a1 )
  {
    if ( (int)IntelMicrocodeGetRecordData((__int64)a1, a2, v29, &v30) < 0 )
    {
      goto LABEL_26;
    }
    v4 = v30;
    result = IntelMicrocodeChecksumValidate(v30, v29[0], v22, (unsigned int)v30[1]);
    if ( (int)result < 0 )
    {
      HIDWORD(qword_140EF7F20) = 8;
      return result;
    }
  }
  else
  {
    v23 = 0;
  }
  if ( (int)MicrocodePrePatchCheckAndLogging(v21, v23) < 0 )
  {
    return 3221225659LL;
  }
  __writemsr(0x79u, (unsigned __int64)(v4 + 12));
  __writemsr(0x8Bu, 0LL);
  _RAX = 1LL;
  __asm { cpuid }
  v20 = __readmsr(0x8Bu) >> 32;
LABEL_16:
  DWORD2(xmmword_140EF7F10) = v20;
  if ( v19 == (_DWORD)v20 )
  {
    HIDWORD(qword_140EF7F20) = 0;
    return 0LL;
  }
  else
  {
    HIDWORD(qword_140EF7F20) = 3;
    return 3221225534LL;
  }
}
