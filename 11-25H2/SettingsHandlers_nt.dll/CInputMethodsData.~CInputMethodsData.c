/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HMODULE *v4; // rcx
  CSelectedInputMethodsData *v5; // rcx
  void *v6; // rcx
  CO_MTA_USAGE_COOKIE v7; // rcx
  char *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rdx
  _QWORD **v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  char *v14; // rcx
  unsigned __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = (void *)*((_QWORD *)this + 40);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 40) = 0LL;
  }
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  v3 = (void *)*((_QWORD *)this + 37);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  v4 = (HMODULE *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v4 )
  {
    CSupportedInputMethodsData::`scalar deleting destructor'(v4);
  }
  v5 = (CSelectedInputMethodsData *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v5 )
  {
    CSelectedInputMethodsData::`scalar deleting destructor'(v5);
  }
  v6 = (void *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v7 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v7 )
  {
    CoDecrementMTAUsage(v7);
    *((_QWORD *)this + 27) = 0LL;
  }
  v8 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v9 = (void *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 10) - (_QWORD)v9;
    Block = (void *)*((_QWORD *)this + 8);
    v15 = v10 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v10 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v15);
      v9 = Block;
    }
    operator delete(v9);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v11 = (_QWORD **)*((_QWORD *)this + 6);
  *v11[1] = 0LL;
  v12 = *v11;
  if ( v12 )
  {
    do
    {
      v13 = (_QWORD *)*v12;
      operator delete(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  operator delete(*((void **)this + 6));
  v14 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v14);
  }
}
