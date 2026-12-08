/*
 * XREFs of PortPassThroughExValidateNormalizedRequest
 * Callers:
 *     PortPassThroughExValidate
 * Callees:
 *     Feature_3273633081__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PortPassThroughExValidateNormalizedRequest(__int64 a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v6; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 Options; // r15
  unsigned __int64 Length; // r14
  __int64 result; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int64 v15; // rcx
  int v16; // eax
  int v17; // edx
  char v18; // cl
  bool v19; // zf
  int v20; // eax
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  bool v23; // cc
  int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  char v33; // cl
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+30h] BYREF

  v19 = *(_BYTE *)(a1 + 56) == 72;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  KeyHandle = 0LL;
  v7 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( v19 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
    {
      return 3221225659LL;
    }
    ZwClose(KeyHandle);
  }
  IsEnabledDeviceUsageNoInline = Feature_3273633081__private_IsEnabledDeviceUsageNoInline();
  v12 = *(unsigned int *)(a1 + 24);
  v13 = *(unsigned int *)(a1 + 12);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v7 = v13 + v12;
  }
  else
  {
    v6 = v12 + v13;
  }
  if ( *(_BYTE *)(a1 + 17) )
  {
    v14 = Feature_3273633081__private_IsEnabledDeviceUsageNoInline();
    v15 = *(unsigned int *)(a1 + 28);
    if ( v14 )
    {
      if ( v15 < v7 )
      {
        return 3221225485LL;
      }
      v7 = v15 + *(unsigned __int8 *)(a1 + 17);
      if ( v7 < v15 || v7 > Options || v7 > Length )
      {
        return 3221225485LL;
      }
    }
    else
    {
      if ( (unsigned int)v15 < v6 )
      {
        return 3221225485LL;
      }
      v6 = v15 + *(unsigned __int8 *)(a1 + 17);
      if ( v6 > (unsigned int)Options || v6 > (unsigned int)Length || v6 < (unsigned int)v15 )
      {
        return 3221225485LL;
      }
    }
  }
  v16 = *(_DWORD *)(a1 + 32);
  if ( v16 && !*(_QWORD *)(a1 + 40) )
  {
    return 3221225485LL;
  }
  v17 = *(_DWORD *)(a1 + 36);
  if ( v17 )
  {
    if ( !*(_QWORD *)(a1 + 48) )
    {
      return 3221225485LL;
    }
  }
  v18 = *(_BYTE *)(a1 + 18);
  if ( v18 == 2 )
  {
    if ( v17 || v16 || *(_QWORD *)(a1 + 48) || *(_QWORD *)(a1 + 40) )
    {
      return 3221225485LL;
    }
  }
  else
  {
    if ( (!v18 || v18 == 3) && !v16 || ((v18 - 1) & 0xFD) == 0 && !v17 )
    {
      return 3221225485LL;
    }
    if ( !v18 )
    {
      if ( v17 )
      {
        return 3221225485LL;
      }
      v19 = *(_QWORD *)(a1 + 48) == 0LL;
      goto LABEL_31;
    }
  }
  if ( v18 != 1 )
  {
    goto LABEL_32;
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225485LL;
  }
  v19 = *(_QWORD *)(a1 + 40) == 0LL;
LABEL_31:
  if ( !v19 )
  {
    return 3221225485LL;
  }
LABEL_32:
  if ( a3 )
  {
    goto LABEL_79;
  }
  switch ( v18 )
  {
    case 0:
      if ( *(_DWORD *)(a1 + 32) )
      {
        v20 = Feature_3273633081__private_IsEnabledDeviceUsageNoInline();
        v21 = *(_QWORD *)(a1 + 40);
        if ( v20 )
        {
          if ( v21 < v7 )
          {
            return 3221225485LL;
          }
          v22 = v21 + *(unsigned int *)(a1 + 32);
          if ( v22 < v21 )
          {
            return 3221225485LL;
          }
          goto LABEL_38;
        }
        if ( v21 >= v6 )
        {
          v22 = v21 + *(unsigned int *)(a1 + 32);
LABEL_38:
          v23 = v22 <= Options;
          break;
        }
      }
      return 3221225485LL;
    case 1:
      if ( !v17 )
      {
        return 3221225485LL;
      }
      v24 = Feature_3273633081__private_IsEnabledDeviceUsageNoInline();
      v25 = *(_QWORD *)(a1 + 48);
      if ( v24 )
      {
        if ( v25 < v7 )
        {
          return 3221225485LL;
        }
        v26 = v25 + *(unsigned int *)(a1 + 36);
        if ( v26 < v25 )
        {
          return 3221225485LL;
        }
      }
      else
      {
        if ( v25 < v6 )
        {
          return 3221225485LL;
        }
        v26 = v25 + *(unsigned int *)(a1 + 36);
      }
      v23 = v26 <= Length;
      break;
    case 3:
      if ( !*(_DWORD *)(a1 + 32) )
      {
        return 3221225485LL;
      }
      v27 = Feature_3273633081__private_IsEnabledDeviceUsageNoInline();
      v28 = *(_QWORD *)(a1 + 40);
      if ( v27 )
      {
        if ( v28 < v7 )
        {
          return 3221225485LL;
        }
        v7 = v28 + *(unsigned int *)(a1 + 32);
        if ( v7 < v28 || v7 > Options || v7 > Length )
        {
          return 3221225485LL;
        }
      }
      else
      {
        if ( v28 < v6 )
        {
          return 3221225485LL;
        }
        v29 = *(unsigned int *)(a1 + 32);
        if ( v29 + v28 > Options || v29 + v28 > Length )
        {
          return 3221225485LL;
        }
        v6 = v29 + *(_DWORD *)(a1 + 40);
      }
      if ( !*(_DWORD *)(a1 + 36) )
      {
        return 3221225485LL;
      }
      v30 = Feature_3273633081__private_IsEnabledDeviceUsageNoInline();
      v31 = *(_QWORD *)(a1 + 48);
      if ( v30 )
      {
        if ( v31 < v7 )
        {
          return 3221225485LL;
        }
        v32 = v31 + *(unsigned int *)(a1 + 36);
        if ( v32 < v31 )
        {
          return 3221225485LL;
        }
      }
      else
      {
        if ( v31 < v6 )
        {
          return 3221225485LL;
        }
        v32 = v31 + *(unsigned int *)(a1 + 36);
      }
      if ( v32 > Length )
      {
        return 3221225485LL;
      }
      v23 = v32 <= Options;
      break;
    default:
      goto LABEL_79;
  }
  if ( !v23 )
  {
    return 3221225485LL;
  }
LABEL_79:
  if ( (unsigned int)(*(_DWORD *)(a1 + 20) - 1) > 0x1A5DF )
  {
    return 3221225485LL;
  }
  v33 = *(_BYTE *)(a1 + 56);
  if ( v33 == 24 || v33 == 57 )
  {
    return 3221225488LL;
  }
  result = 3221225488LL;
  if ( v33 != 58 )
  {
    return 0LL;
  }
  return result;
}
