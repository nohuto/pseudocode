/*
 * XREFs of ??1?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TSSession@@QEAA@XZ
 *     _TsSessionCreate_::_1_::dtor$10
 *     _TsSessionCreate_::_1_::dtor$3
 *     _TsSessionCreate_::_1_::dtor$4
 *     _TsSessionCreate_::_1_::dtor$5
 *     _TsSessionCreate_::_1_::dtor$6
 *     _TsSessionCreate_::_1_::dtor$7
 *     _TsSessionCreate_::_1_::dtor$8
 *     _TsSessionCreate_::_1_::dtor$9
 * Callees:
 *     ??1DuckingDescriptorAndId@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>(
        DuckingDescriptorAndId **a1)
{
  DuckingDescriptorAndId *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    DuckingDescriptorAndId::~DuckingDescriptorAndId(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x30);
  }
}
