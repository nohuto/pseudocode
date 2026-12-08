/*
 * XREFs of SeAssignSecurityEx2
 * Callers:
 *     ObInsertObjectEx
 *     ObpAssignSecurity
 *     SeAssignSecurityEx
 * Callees:
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     RtlpNewSecurityObject
 *     SepGetMandatoryAccessControlList
 *     SepReleaseMandatoryAccessControlList
 */

__int64 SeAssignSecurityEx2(__int64 a1, _OWORD *a2, _QWORD *a3, ...)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  unsigned __int8 *v8; // rdi
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v11; // rbp
  va_list v12; // r9
  unsigned int v13; // ebx
  unsigned __int8 *v14; // [rsp+60h] [rbp-48h] BYREF
  _OWORD v15[4]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+20h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+28h]
  __int64 v18; // [rsp+D8h] [rbp+30h]
  _DWORD *v19; // [rsp+E0h] [rbp+38h]
  struct _SECURITY_SUBJECT_CONTEXT *v20; // [rsp+E8h] [rbp+40h]
  GENERIC_MAPPING *v21; // [rsp+F0h] [rbp+48h]
  __int64 v22; // [rsp+F8h] [rbp+50h]
  struct _KTHREAD *v23; // [rsp+100h] [rbp+58h]
  va_list va1; // [rsp+108h] [rbp+60h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _DWORD *);
  v20 = va_arg(va1, struct _SECURITY_SUBJECT_CONTEXT *);
  v21 = va_arg(va1, GENERIC_MAPPING *);
  v22 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, struct _KTHREAD *);
  v3 = (__int64)v19;
  v4 = 0;
  v14 = 0LL;
  v8 = 0LL;
  v15[0] = 0LL;
  if ( v19 && *v19 != 8 )
  {
    return 3221225485LL;
  }
  IsEnabledDeviceUsageNoInline = Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline();
  v11 = v20;
  if ( IsEnabledDeviceUsageNoInline && v23 )
  {
    result = SepGetMandatoryAccessControlList(v20, v23, &v14, (struct _KTHREAD **)v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = v14;
  }
  if ( v16 )
  {
    v4 = 1;
    va_copy(v12, va);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = RtlpNewSecurityObject(a1, a2, a3, (__int64)v12, v4, v17, v18, v11, v21, v3, v8);
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    SepReleaseMandatoryAccessControlList(v15);
  }
  return v13;
}
