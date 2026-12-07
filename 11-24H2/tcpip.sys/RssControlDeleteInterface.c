/*
 * XREFs of RssControlDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qhq_EtwWriteTransfer
 *     RssDeleteBinding
 *     RssLockBindingList
 *     RssTraceBindingActivityStop
 *     RssUnlockBindingList
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  char v2; // si
  __int64 v5; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // zf
  PVOID **v12; // rcx
  int v13; // r9d
  GUID v14; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 != 2 && a1 != 23 )
  {
    return;
  }
  RssLockBindingList();
  v6 = (PVOID *)RssBindingList;
  do
  {
    if ( v6 == &RssBindingList )
    {
      goto LABEL_16;
    }
    v7 = v6;
    v6 = (PVOID *)*v6;
  }
  while ( *((_DWORD *)v7 + 13) != a2 );
  if ( a1 == 2 )
  {
    v11 = v7[4] == 0LL;
    goto LABEL_25;
  }
  if ( a1 == 23 )
  {
    v11 = v7[2] == 0LL;
LABEL_25:
    if ( v11 )
    {
LABEL_16:
      RssUnlockBindingList();
      return;
    }
  }
  if ( !v7[4] || !v7[2] )
  {
    if ( v6[1] != v7 || (v12 = (PVOID **)v7[1], *v12 != v7) )
    {
      __fastfail(3u);
    }
    *v12 = v6;
    v2 = 1;
    v6[1] = v12;
  }
  if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
  {
    v13 = *((_DWORD *)v7 + 13);
    *(_DWORD *)&v14.Data4[4] = 0;
    *(_QWORD *)&v14.Data1 = &RssStartedModules;
    *(_DWORD *)v14.Data4 = v13;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v5, &v14, v13, a1, 0);
  }
  RssUnlockBindingList();
  if ( a1 == 2 )
  {
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[5]);
    v7[4] = 0LL;
  }
  else
  {
    ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[3]);
    v7[2] = 0LL;
  }
  if ( v2 )
  {
    RssTraceBindingActivityStop(*((unsigned int *)v7 + 13), v8, v9, v10);
    RssDeleteBinding(v7);
  }
}
