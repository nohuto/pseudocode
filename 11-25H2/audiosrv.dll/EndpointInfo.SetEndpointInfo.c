/*
 * XREFs of ?SetEndpointInfo@EndpointInfo@@QEAAJPEBG00K@Z
 * Callers:
 *     ??0EndpointInfo@@QEAA@PEBG00K@Z
 *     ??4EndpointInfo@@QEAAAEAV0@AEBV0@@Z
 *     ?GetEndpointInformationFromId@CConstraintModel@@QEAAJPEAUIMMDevice@@AEAVEndpointInfo@@@Z
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEAAPEAGXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

__int64 __fastcall EndpointInfo::SetEndpointInfo(
        EndpointInfo *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  _WORD *v8; // rax
  _WORD *v9; // rax
  _WORD *v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8

  v8 = (_WORD *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)this);
  *((_QWORD *)this + 2) = 0LL;
  *v8 = 0;
  v9 = (_WORD *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)this + 32);
  v11 = -1LL;
  *((_QWORD *)this + 6) = 0LL;
  *v9 = 0;
  if ( v10 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v10[v12] );
    std::wstring::assign((__int64)this, v10, v12);
  }
  if ( a3 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a3[v13] );
    std::wstring::assign((__int64)this + 32, a3, v13);
  }
  do
  {
    ++v11;
  }
  while ( a4[v11] );
  std::wstring::assign((__int64)this + 64, a4, v11);
  *((_DWORD *)this + 24) = a5;
  return 0LL;
}
