/*
 * XREFs of ?Load@CReadingPaneModuleInner@@QEAAJXZ
 * Callers:
 *     ?Create@CReadingPaneModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall CReadingPaneModuleInner::Load(CReadingPaneModuleInner *this)
{
  int v2; // ebx
  struct DirectUI::Element *v3; // rdi
  __int64 v4; // rdx
  struct DirectUI::Element *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = CReadingPaneModuleHost::Create((__int64)this, this, 0LL, &v6);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = DirectUI::Element::Add((__int64)this, (__int64)v6);
    if ( v2 < 0 )
    {
      LOBYTE(v4) = 1;
      DirectUI::Element::Destroy((__int64)v3, v4);
    }
    else
    {
      *((_QWORD *)this + 33) = v3;
    }
  }
  return (unsigned int)v2;
}
