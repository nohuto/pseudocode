/*
 * XREFs of ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803181A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180317E28 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18031A0E8 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CTopViewCommand::EnumSubCommands(CTopViewCommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 result; // rax
  __int64 v5; // r9

  result = CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 16));
  if ( (int)result >= 0 )
    return CTopViewCommandEnumerator_Create(
             (CTopViewCommand *)((char *)this + 12),
             *((_DWORD *)this + 14),
             *((_DWORD *)this + 15),
             v5,
             (void **)a2);
  return result;
}
