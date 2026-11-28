/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x180252A88
 * Callers:
 *     _ShellExecuteRunApp @ 0x18012A784 (_ShellExecuteRunApp.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802527F4 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802E5060 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x18035C5A4 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180453830 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804C1D70 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  struct _SHSQM_STREAM_ENTRY *v8; // r11
  int v9; // r8d
  bool v10; // zf
  int *v11; // rdx
  int *v12; // rax
  __int64 v13; // rdx
  int *v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+24h] [rbp-DCh] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+2Ch] [rbp-D4h] BYREF
  GUID *v21; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v24; // [rsp+288h] [rbp+188h] BYREF

  v24 = a4;
  v23 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(v22, 0, sizeof(v22));
    v6 = v24;
    v21 = &g_SHSqmGlobalSession;
    v7 = 0;
    v19 = 11;
    v22[1] = &v23;
    v8 = a3;
    v20 = 0;
    v22[3] = &v19;
    v22[5] = &v24;
    v18 = 0;
    v17 = 48;
    v22[0] = 16LL;
    v22[2] = 4LL;
    v22[4] = 4LL;
    v22[6] = 4LL;
    do
    {
      v9 = 3 * v7;
      v22[6 * v7 + 8] = 4LL;
      if ( v7 >= v6 )
      {
        v22[2 * (unsigned int)(v9 + 4) - 1] = &v20;
        v15 = 2LL * (unsigned int)(v9 + 5);
        v13 = -1LL;
        v22[v15 - 1] = &v18;
        v22[v15] = 4LL;
        do
          ++v13;
        while ( *((_WORD *)&v17 + v13) );
        v14 = &v17;
      }
      else
      {
        v10 = *(_DWORD *)a3 == 1;
        v11 = (int *)((char *)v8 + 4);
        v22[2 * (unsigned int)(v9 + 4) - 1] = v8;
        if ( !v10 )
          v11 = &v18;
        v12 = &v17;
        if ( *(_DWORD *)a3 == 2 )
          v12 = (int *)((char *)v8 + 4);
        v22[2 * (unsigned int)(v9 + 5) - 1] = v11;
        v13 = -1LL;
        v22[2 * (unsigned int)(v9 + 5)] = 4LL;
        do
          ++v13;
        while ( *((_WORD *)v12 + v13) );
        v14 = &v17;
        if ( *(_DWORD *)a3 == 2 )
          v14 = (int *)((char *)v8 + 4);
      }
      ++v7;
      v16 = 2LL * (unsigned int)(v9 + 6);
      v8 = (struct _SHSQM_STREAM_ENTRY *)((char *)v8 + 132);
      a3 = (struct _SHSQM_STREAM_ENTRY *)((char *)a3 + 132);
      v22[v16 - 1] = v14;
      v22[v16] = (unsigned int)(2 * v13 + 2);
    }
    while ( v7 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v21);
  }
}
