/*
 * XREFs of ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CTopViewCommand::EnumSubCommands(CTopViewCommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 result; // rax
  __int64 v5; // r9

  result = CTopViewCommand::_EnsureTopViewInfo((CTopViewCommand *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    return CTopViewCommandEnumerator_Create(
             (CTopViewCommand *)((char *)this + 12),
             *((_DWORD *)this + 14),
             *((_DWORD *)this + 15),
             v5,
             (void **)a2);
  }
  return result;
}
