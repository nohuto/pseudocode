/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1
 *     _CListViewHost::GetImageManagerForPosition_::_1_::dtor$1
 *     _CListViewHost::IsSameAsPreviousWorkAreas_::_1_::dtor$1
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator()
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815___
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CZeroInitNew::operator delete(v1);
    }
  }
}
