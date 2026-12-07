/*
 * XREFs of ??1CDWMDisplaySet@@QEAA@XZ
 * Callers:
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Release@CDWMDisplay@@QEBAKXZ
 *     ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 */

void __fastcall CDWMDisplaySet::~CDWMDisplaySet(CDWMDisplaySet *this)
{
  int v2; // eax
  __int64 v3; // rbx
  void **i; // rsi
  CDWMDisplay *v5; // rcx
  CDWMDXGIEnumeration *v6; // rcx

  v2 = *((_DWORD *)this + 16) - 1;
  v3 = v2;
  for ( i = (void **)((char *)this + 40); v3 >= 0; --v3 )
  {
    v5 = (CDWMDisplay *)*((_QWORD *)*i + v3);
    if ( v5 )
    {
      CDWMDisplay::Release(v5);
      *((_QWORD *)*i + v3) = 0LL;
    }
  }
  v6 = (CDWMDXGIEnumeration *)*((_QWORD *)this + 1);
  if ( v6 )
  {
    CDWMDXGIEnumeration::Release(v6);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>(i);
}
