/*
 * XREFs of GetMicrocodePatchData
 * Callers:
 *     PrExtExportRecordData
 * Callees:
 *     AMDMicrocodeGetRecordData
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     GetCpuManufacturer
 *     IntelMicrocodeChecksumValidate
 *     IntelMicrocodeGetRecordData
 *     memmove
 *     MicrocodeInitLogging
 *     MicrocodePrePatchCheckAndLogging
 */

__int64 __fastcall GetMicrocodePatchData(__int64 a1, unsigned __int64 a2, __int64 a3, void **a4)
{
  void *v4; // r14
  int v13; // r12d
  __int64 result; // rax
  int v15; // ebx
  bool v16; // zf
  int v17; // ebx
  int v18; // ebx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  unsigned int v21; // edx
  __int64 v22; // r8
  unsigned int v23; // r9d
  size_t Size[4]; // [rsp+20h] [rbp-20h] BYREF
  void *Src; // [rsp+70h] [rbp+30h] BYREF

  Size[0] = 0LL;
  v4 = 0LL;
  Src = 0LL;
  _RAX = 1LL;
  __asm { cpuid }
  v13 = _RAX;
  if ( !a1 )
  {
    v15 = GetCpuManufacturer(1) ? 2 : 0;
    if ( GetCpuManufacturer(2) )
    {
      v15 = (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() != 0 ? 13 : 1;
    }
    goto LABEL_17;
  }
  if ( a2 < 0x10 )
  {
    return 3221225485LL;
  }
  if ( a3 != *(_QWORD *)(a1 + 8) )
  {
    return 3221225507LL;
  }
  v15 = *(_DWORD *)a1;
  if ( (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( GetCpuManufacturer(2) && v15 != 1 )
    {
      v16 = v15 == 13;
      goto LABEL_11;
    }
  }
  else if ( GetCpuManufacturer(2) )
  {
    v16 = v15 == 1;
LABEL_11:
    if ( v16 )
    {
      goto LABEL_12;
    }
    return 3221225485LL;
  }
LABEL_12:
  if ( GetCpuManufacturer(1) && v15 != 2 )
  {
    return 3221225485LL;
  }
LABEL_17:
  MicrocodeInitLogging(v13, v15);
  v17 = v15 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( !v18 )
    {
      if ( !GetCpuManufacturer(1) )
      {
        goto LABEL_22;
      }
      v20 = __readmsr(0x8Bu) >> 32;
      if ( a1 )
      {
        if ( (int)IntelMicrocodeGetRecordData(a1, a2, Size, &Src) < 0 )
        {
          goto LABEL_39;
        }
        v4 = Src;
        result = IntelMicrocodeChecksumValidate(Src, Size[0], v22, *((unsigned int *)Src + 1));
        if ( (int)result < 0 )
        {
          HIDWORD(qword_140EF7EE0) = 8;
          return result;
        }
      }
      else
      {
        v23 = 0;
      }
      v21 = v23;
      goto LABEL_28;
    }
    if ( v18 != 11 || !(unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_22;
    }
  }
  if ( !GetCpuManufacturer(2) )
  {
LABEL_22:
    HIDWORD(qword_140EF7EE0) = 8;
    return 3221225659LL;
  }
  v19 = __readmsr(0x8Bu);
  LODWORD(v20) = v19;
  if ( !a1 )
  {
    v21 = 0;
    goto LABEL_28;
  }
  if ( (int)AMDMicrocodeGetRecordData((_DWORD *)a1, a2, Size, &Src) < 0 )
  {
LABEL_39:
    HIDWORD(qword_140EF7EE0) = 9;
    return 3221225659LL;
  }
  v4 = Src;
  v21 = *((_DWORD *)Src + 1);
LABEL_28:
  if ( (int)MicrocodePrePatchCheckAndLogging(v20, v21) < 0 )
  {
    return 3221225659LL;
  }
  if ( a1 )
  {
    memmove(*a4, v4, Size[0]);
  }
  return 0LL;
}
