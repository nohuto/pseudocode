/*
 * XREFs of ??1SharedData@CPolygonShape@@UEAA@XZ
 * Callers:
 *     ??_GSharedData@CPolygonShape@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPolygonShape::SharedData::~SharedData(CPolygonShape::SharedData *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 5) - (_QWORD)v2;
    v6 = v2;
    v5 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v6, &v5);
      v2 = v6;
    }
    operator delete(v2);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
