/*
 * XREFs of ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18022A9FC
 * Callers:
 *     SHELL32_CloseAutoplayPrompt @ 0x1801CAA80 (SHELL32_CloseAutoplayPrompt.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18030107C (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180301E5C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180307BE0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDeviceData::GetUI(CAutoplayDeviceData *this, struct IAutoPlayUI **a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 67);
  result = 2147500037LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = (struct IAutoPlayUI *)*((_QWORD *)this + 67);
    return 0LL;
  }
  return result;
}
