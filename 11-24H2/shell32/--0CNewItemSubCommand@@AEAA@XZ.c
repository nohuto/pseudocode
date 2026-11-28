/*
 * XREFs of ??0CNewItemSubCommand@@AEAA@XZ @ 0x1800341F4
 * Callers:
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180034064 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@_KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E0334 (-s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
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
