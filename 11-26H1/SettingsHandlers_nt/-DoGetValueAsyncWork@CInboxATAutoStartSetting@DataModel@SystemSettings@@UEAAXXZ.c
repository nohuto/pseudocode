/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180091A80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x18023C694 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  __int64 v2; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v2 = *((_QWORD *)this + 11);
    v3 = 0;
    if ( (int)GetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(v2 + 32) + 264LL), &v3) >= 0 )
      *((_BYTE *)this + 240) = v3 != 0;
    CoUninitialize();
  }
}
