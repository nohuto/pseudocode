/*
 * XREFs of ?_OpenDeviceKey@InteractiveControlSettings@@IEAAJKHPEAPEAX@Z
 * Callers:
 *     ?ReadSettings@InteractiveControlSettings@@QEAAJXZ
 *     ?WriteSettings@InteractiveControlSettings@@QEAAJXZ
 * Callees:
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     __security_check_cookie
 *     RtlUnicodeStringValidateWorker_0
 */

__int64 __fastcall InteractiveControlSettings::_OpenDeviceKey(
        InteractiveControlSettings *this,
        ACCESS_MASK a2,
        __int64 a3,
        void **a4)
{
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  size_t v8; // rdx
  NTSTATUS v9; // ecx
  ULONG v10; // r8d
  const wchar_t *v11; // r10
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  __int16 v14; // bx
  WCHAR *v15; // r11
  unsigned __int64 v16; // r8
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+90h] [rbp-70h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(this) + 51032) )
  {
    *(_DWORD *)&SourceString.Length = 45875200;
    SourceString.Buffer = (PWCH)&v21;
    UserSessionState = W32GetUserSessionState(v6);
    v9 = RtlUnicodeStringCopy(
           &SourceString,
           (const struct _UNICODE_STRING *)(*(_QWORD *)(UserSessionState + 51032) + 200LL));
    if ( v9 >= 0 )
    {
      v9 = RtlUnicodeStringValidateWorker_0(&SourceString, v8, v10);
      if ( v9 >= 0 )
      {
        v11 = L"\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\InteractiveControl";
        v12 = 0x7FFFLL;
        v9 = 0;
        v13 = (unsigned __int64)SourceString.Length >> 1;
        v14 = 0;
        v15 = &SourceString.Buffer[v13];
        v16 = ((unsigned __int64)SourceString.MaximumLength >> 1) - v13;
        if ( v16 )
        {
          while ( v12 )
          {
            if ( *v11 )
            {
              *v15++ = *v11++;
              --v12;
              ++v14;
              if ( --v16 )
              {
                continue;
              }
            }
            if ( v16 || !v12 || !*v11 )
            {
              break;
            }
            goto LABEL_15;
          }
        }
        else
        {
LABEL_15:
          v9 = STATUS_BUFFER_OVERFLOW;
        }
        SourceString.Length = 2 * (v14 + v13);
        if ( v9 >= 0 )
        {
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &SourceString;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v9 = ZwOpenKey(&KeyHandle, a2, &ObjectAttributes);
          if ( v9 < 0 )
          {
            v9 = ZwCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, 0LL, 0, 0LL);
          }
          *a4 = KeyHandle;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741595;
  }
  return (unsigned int)v9;
}
