/*
 * XREFs of ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x1400755D8
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140073B34 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14009B104 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?RtlULongLongSub@@YAJ_K0PEA_K@Z @ 0x1400750A4 (-RtlULongLongSub@@YAJ_K0PEA_K@Z.c)
 */

void __fastcall CGlobalStore::UpdateProfileBufferInternalPointers(
        struct _MSV1_0_INTERACTIVE_PROFILE *a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rbx
  struct _MSV1_0_INTERACTIVE_PROFILE *v4; // r10
  WCHAR *v5; // r11
  WCHAR *v6; // rcx
  WCHAR *v7; // r11
  WCHAR *v8; // rcx
  WCHAR *v9; // r11
  WCHAR *v10; // rcx
  WCHAR *v11; // r11
  WCHAR *v12; // rcx
  WCHAR *v13; // r11
  WCHAR *v14; // rcx
  unsigned __int64 v15; // r10
  __int64 v16; // r11
  unsigned __int64 v17; // [rsp+30h] [rbp+10h] BYREF

  if ( a1 )
  {
    v3 = a3;
    v17 = 0LL;
    v4 = a1;
    if ( a1->LogonScript.Length )
    {
      RtlULongLongSub((unsigned __int64)a1->LogonScript.Buffer, a2, &v17);
      if ( v17 < v3 )
      {
        v6 = v5;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v4 + v17) >= v4 )
          v6 = (WCHAR *)((char *)v4 + v17);
        v4->LogonScript.Buffer = v6;
      }
    }
    if ( v4->HomeDirectory.Length )
    {
      RtlULongLongSub((unsigned __int64)v4->HomeDirectory.Buffer, a2, &v17);
      if ( v17 < v3 )
      {
        v8 = v7;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v4 + v17) >= v4 )
          v8 = (WCHAR *)((char *)v4 + v17);
        v4->HomeDirectory.Buffer = v8;
      }
    }
    if ( v4->FullName.Length )
    {
      RtlULongLongSub((unsigned __int64)v4->FullName.Buffer, a2, &v17);
      if ( v17 < v3 )
      {
        v10 = v9;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v4 + v17) >= v4 )
          v10 = (WCHAR *)((char *)v4 + v17);
        v4->FullName.Buffer = v10;
      }
    }
    if ( v4->ProfilePath.Length )
    {
      RtlULongLongSub((unsigned __int64)v4->ProfilePath.Buffer, a2, &v17);
      if ( v17 < v3 )
      {
        v12 = v11;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v4 + v17) >= v4 )
          v12 = (WCHAR *)((char *)v4 + v17);
        v4->ProfilePath.Buffer = v12;
      }
    }
    if ( v4->HomeDirectoryDrive.Length )
    {
      RtlULongLongSub((unsigned __int64)v4->HomeDirectoryDrive.Buffer, a2, &v17);
      if ( v17 < v3 )
      {
        v14 = v13;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v4 + v17) >= v4 )
          v14 = (WCHAR *)((char *)v4 + v17);
        v4->HomeDirectoryDrive.Buffer = v14;
      }
    }
    if ( v4->LogonServer.Length )
    {
      RtlULongLongSub((unsigned __int64)v4->LogonServer.Buffer, a2, &v17);
      if ( v17 < v3 )
      {
        if ( v15 + v17 >= v15 )
          v16 = v15 + v17;
        *(_QWORD *)(v15 + 144) = v16;
      }
    }
  }
}
