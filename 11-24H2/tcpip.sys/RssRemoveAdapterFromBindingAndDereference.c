/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference
 * Callers:
 *     RssDeleteBinding
 *     RssRefreshPortPresence
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqu_EtwWriteTransfer
 *     RssDereferenceAdapter
 *     RssFindNewBindingForAdapter
 *     RssRemoveAdapter
 */

void __fastcall RssRemoveAdapterFromBindingAndDereference(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // r9d
  int v9; // eax
  int v10; // r9d
  int v11; // [rsp+28h] [rbp-40h]
  char v12; // [rsp+28h] [rbp-40h]
  GUID v13; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 80) == a2 )
  {
    RssFindNewBindingForAdapter(a1, a2);
  }
  v6 = *(_QWORD *)(a1 + 80);
  v7 = 0LL;
  if ( v6 )
  {
    if ( dword_140229424 == 1 && (unk_1402339C7 & 4) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 96);
      *(_QWORD *)&v13.Data1 = (char *)&RssStartedModules + 1;
      v12 = *(_DWORD *)(a1 + 100);
      *(_DWORD *)&v13.Data4[4] = 0;
      *(_DWORD *)v13.Data4 = v10;
      McTemplateK0qqqu_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, 0LL, &v13, v10, *(_DWORD *)(v6 + 52), v12, 0);
    }
  }
  else
  {
    if ( dword_140229424 == 1 && (unk_1402339C7 & 2) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 96);
      *(_QWORD *)&v13.Data1 = (char *)&RssStartedModules + 1;
      v11 = *(_DWORD *)(a1 + 100);
      v9 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)&v13.Data4[4] = 0;
      *(_DWORD *)v13.Data4 = v8;
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_PORT_CHANGE, &v13, v8, v9, v11, 0);
    }
    RssRemoveAdapter((_QWORD *)a1);
  }
  RssDereferenceAdapter(a1, v7, a3, a4);
}
