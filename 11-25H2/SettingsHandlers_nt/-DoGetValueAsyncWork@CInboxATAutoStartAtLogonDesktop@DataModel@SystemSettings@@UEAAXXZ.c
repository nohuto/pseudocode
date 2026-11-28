/*
 * XREFs of ?DoGetValueAsyncWork@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXXZ @ 0x1800EF800
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z @ 0x1802927CC (-GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this)
{
  __int64 v2; // rax
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( CoInitializeEx(0LL, 2u) >= 0 )
  {
    v2 = *((_QWORD *)this + 11);
    v3 = 0;
    if ( (int)GetInboxATAutoStartAtLogonDesktop(*(unsigned int *)(*(_QWORD *)(v2 + 32) + 264LL), &v3) >= 0 )
      *((_BYTE *)this + 240) = v3 != 0;
    CoUninitialize();
  }
}
