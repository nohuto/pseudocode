/*
 * XREFs of AMLIAddNextNamespaceOverride
 * Callers:
 *     AMLIAddNamespaceOverride
 *     AMLIAddNextNamespaceOverride
 * Callees:
 *     __security_check_cookie
 *     AMLIAddNextNamespaceOverride
 *     AMLIAddNextNamespaceOverrideObject
 *     AMLIGetValidNamespaceName
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     OSCloseHandle
 *     OSOpenNextSubkey
 *     OSReadNextRegValue
 */

__int64 __fastcall AMLIAddNextNamespaceOverride(void *a1, __int64 a2)
{
  ULONG v4; // edi
  int NamespaceOverrideObject; // ebx
  ULONG v6; // esi
  int NamespaceOverride; // edi
  int v8; // edx
  int v10; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  char v13[8]; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0LL;
  KeyHandle = 0LL;
  v4 = 0;
  do
  {
    v10 = 5;
    NamespaceOverrideObject = OSReadNextRegValue(a1, v4, v13, &v10);
    if ( NamespaceOverrideObject >= 0 )
    {
      NamespaceOverrideObject = AMLIAddNextNamespaceOverrideObject(a1, a2, v13);
    }
    ++v4;
  }
  while ( !NamespaceOverrideObject );
  if ( NamespaceOverrideObject < 0 )
  {
    if ( NamespaceOverrideObject == -2147483622 )
    {
      v6 = 0;
      do
      {
        v10 = 5;
        NamespaceOverride = OSOpenNextSubkey(a1, v6, v13, &v10, &KeyHandle);
        if ( NamespaceOverride >= 0 )
        {
          NamespaceOverrideObject = AMLIGetValidNamespaceName((__int64)v13, 0LL);
          if ( NamespaceOverrideObject < 0 )
          {
            goto LABEL_20;
          }
          NamespaceOverride = CreateNameSpaceObject(
                                gpheapGlobal,
                                (unsigned __int8 *)v13,
                                a2,
                                *(_EX_RUNDOWN_REF **)(a2 + 48),
                                &v12,
                                v8);
          if ( NamespaceOverride >= 0 )
          {
            NamespaceOverride = AMLIAddNextNamespaceOverride(KeyHandle, v12);
            DereferenceObjectEx(v12);
          }
          OSCloseHandle(KeyHandle);
          KeyHandle = 0LL;
        }
        ++v6;
      }
      while ( !NamespaceOverride );
      if ( NamespaceOverride == -2147483622 )
      {
        NamespaceOverrideObject = 0;
      }
      else
      {
        if ( NamespaceOverride >= 0 )
        {
          NamespaceOverride = -1073741823;
        }
        NamespaceOverrideObject = NamespaceOverride;
      }
    }
  }
  else
  {
    NamespaceOverrideObject = -1073741823;
  }
LABEL_20:
  if ( KeyHandle )
  {
    OSCloseHandle(KeyHandle);
  }
  return (unsigned int)NamespaceOverrideObject;
}
