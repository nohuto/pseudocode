/*
 * XREFs of ?SetEndpointInfo@EndpointInfo@@QEAAJPEBG00K@Z
 * Callers:
 *     ??0EndpointInfo@@QEAA@PEBG00K@Z
 *     ??4EndpointInfo@@QEAAAEAV0@AEBV0@@Z
 *     ?GetEndpointInformationFromId@CConstraintModel@@QEAAJPEAUIMMDevice@@AEAVEndpointInfo@@@Z
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z
 */

__int64 __fastcall EndpointInfo::SetEndpointInfo(
        EndpointInfo *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8

  std::wstring::erase(this);
  std::wstring::erase((_QWORD *)this + 4);
  v9 = -1LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a2[v10] );
    std::wstring::assign((char *)this, a2, v10);
  }
  if ( a3 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a3[v11] );
    std::wstring::assign((char *)this + 32, a3, v11);
  }
  do
  {
    ++v9;
  }
  while ( a4[v9] );
  std::wstring::assign((char *)this + 64, a4, v9);
  *((_DWORD *)this + 24) = a5;
  return 0LL;
}
