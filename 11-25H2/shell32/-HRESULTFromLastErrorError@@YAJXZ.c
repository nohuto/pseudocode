/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x18021EE70
 * Callers:
 *     ?GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800B1E10 (-GetTitle@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResourceStringCoAllocFormatMessageVA @ 0x18021CBD8 (ResourceStringCoAllocFormatMessageVA.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x180229EFC (-GetLastErrorError@@YAKXZ.c)
 */

unsigned int HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
