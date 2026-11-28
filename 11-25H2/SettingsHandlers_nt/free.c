/*
 * XREFs of free @ 0x18005E7AC
 * Callers:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 *     ATL::_dynamic_atexit_destructor_for___AtlWinModule__ @ 0x1802F38D0 (ATL--_dynamic_atexit_destructor_for___AtlWinModule__.c)
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x1802F4590 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}
