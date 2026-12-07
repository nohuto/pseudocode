/*
 * XREFs of ??0CNewItemSubCommand@@AEAA@XZ
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     memset_0
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::CNewItemSubCommand(CNewItemSubCommand *this)
{
  CObjectWithSite::CObjectWithSite(this);
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 2) = &CNewItemSubCommand::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CNewItemSubCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 3) = &CNewItemSubCommand::`vftable'{for `IExplorerCommandWithTelemetryName'};
  memset_0((char *)this + 36, 0, 0x208uLL);
  memset_0((char *)this + 556, 0, 0x40uLL);
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_BYTE *)this + 640) = 0;
  return this;
}
