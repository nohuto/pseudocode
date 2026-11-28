/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ @ 0x1800377A0
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1801589C0 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180124BCC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180124C40 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this, unsigned int a2)
{
  void *v3; // rcx
  void *v4; // rcx
  CSupportedInputMethodsData *v5; // rcx
  CSelectedInputMethodsData *v6; // rcx
  void *v7; // rcx
  CO_MTA_USAGE_COOKIE v8; // rcx
  char *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rdx
  _QWORD **v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rbx
  char *v15; // rcx
  unsigned __int64 v16; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v3 = (void *)*((_QWORD *)this + 40);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 40) = 0LL;
  }
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  v4 = (void *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  v5 = (CSupportedInputMethodsData *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v5 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v5, a2);
  v6 = (CSelectedInputMethodsData *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v6 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v6, a2);
  v7 = (void *)*((_QWORD *)this + 29);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v8 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v8 )
  {
    CoDecrementMTAUsage(v8);
    *((_QWORD *)this + 27) = 0LL;
  }
  v9 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v10 = (void *)*((_QWORD *)this + 8);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 10) - (_QWORD)v10;
    Block = (void *)*((_QWORD *)this + 8);
    v16 = v11 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v11 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v16);
      v10 = Block;
    }
    operator delete(v10);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v12 = (_QWORD **)*((_QWORD *)this + 6);
  *v12[1] = 0LL;
  v13 = *v12;
  if ( v13 )
  {
    do
    {
      v14 = (_QWORD *)*v13;
      operator delete(v13);
      v13 = v14;
    }
    while ( v14 );
  }
  operator delete(*((void **)this + 6));
  v15 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v15);
}
