/*
 * XREFs of ??1DuckingDescriptorAndId@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall DuckingDescriptorAndId::~DuckingDescriptorAndId(DuckingDescriptorAndId *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  std::wstring::~wstring((__int64)this);
}
