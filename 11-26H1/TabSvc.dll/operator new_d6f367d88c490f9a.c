/*
 * XREFs of ??2@YAPEAX_K@Z
 * Callers:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Emplace_back_internal@AEBUtagDESKTOP_SWITCH_REPORT@@@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@AEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@KPEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@KPEAX@std@@@1@@Z
 *     ??0?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z
 *     ??0CServiceModule@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 * Callees:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     _o__callnewh_0
 *     _o_malloc_0
 */

void *__fastcall operator new(__int64 Size)
{
  __int64 i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result )
    {
      break;
    }
    if ( !(unsigned int)o__callnewh_0(i) )
    {
      if ( i != -1 )
      {
        __scrt_throw_std_bad_alloc();
      }
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}
