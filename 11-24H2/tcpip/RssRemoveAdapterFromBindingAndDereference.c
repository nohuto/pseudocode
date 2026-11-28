/*
 * XREFs of RssRemoveAdapterFromBindingAndDereference @ 0x14025EF04
 * Callers:
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x14025EB54 (RssRefreshPortPresence.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RssDereferenceAdapter @ 0x140126B68 (RssDereferenceAdapter.c)
 *     McTemplateK0qqqu_EtwWriteTransfer @ 0x1401ABC3C (McTemplateK0qqqu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     RssFindNewBindingForAdapter @ 0x1402850DC (RssFindNewBindingForAdapter.c)
 *     RssRemoveAdapter @ 0x14028566C (RssRemoveAdapter.c)
 */

__int64 __fastcall RssRemoveAdapterFromBindingAndDereference(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // r9d
  int v7; // eax
  int v8; // r9d
  int v10; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+28h] [rbp-40h]
  GUID v12; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 80) == a2 )
    RssFindNewBindingForAdapter();
  v4 = *(_QWORD *)(a1 + 80);
  v5 = 0LL;
  if ( v4 )
  {
    if ( dword_140229424 == 1 && (byte_1402339C7 & 4) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 96);
      *(_QWORD *)&v12.Data1 = (char *)&RssStartedModules + 1;
      v11 = *(_DWORD *)(a1 + 100);
      *(_DWORD *)&v12.Data4[4] = 0;
      *(_DWORD *)v12.Data4 = v8;
      McTemplateK0qqqu_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, 0LL, &v12, v8, *(_DWORD *)(v4 + 52), v11, 0);
    }
  }
  else
  {
    if ( dword_140229424 == 1 && (byte_1402339C7 & 2) != 0 )
    {
      v6 = *(_DWORD *)(a1 + 96);
      *(_QWORD *)&v12.Data1 = (char *)&RssStartedModules + 1;
      v10 = *(_DWORD *)(a1 + 100);
      v7 = *(_DWORD *)(a2 + 52);
      *(_DWORD *)&v12.Data4[4] = 0;
      *(_DWORD *)v12.Data4 = v6;
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&RSS_PORT_CHANGE,
        (__int64)&v12,
        v6,
        v7,
        v10,
        0);
    }
    RssRemoveAdapter(a1, v5);
  }
  return RssDereferenceAdapter((volatile signed __int64 *)a1);
}
