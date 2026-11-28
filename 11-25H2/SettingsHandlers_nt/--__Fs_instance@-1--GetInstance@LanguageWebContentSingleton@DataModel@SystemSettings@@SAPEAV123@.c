/*
 * XREFs of ??__Fs_instance@?1??GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ@YAXXZ @ 0x1802F0F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall `SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::`dynamic atexit destructor for 's_instance''()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_180433318 )
  {
    CoDecrementMTAUsage(qword_180433318);
    qword_180433318 = 0LL;
  }
  v0 = (char *)qword_180433308;
  qword_180433308 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_1804332E0);
  DeleteCriticalSection(&stru_1804332B0);
  v1 = (void *)xmmword_180433280;
  if ( (_QWORD)xmmword_180433280 )
  {
    Block = (void *)xmmword_180433280;
    v6 = (qword_180433290 - xmmword_180433280) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v1 = Block;
    }
    operator delete(v1);
    qword_180433290 = 0LL;
    xmmword_180433280 = 0LL;
  }
  v2 = (_QWORD **)qword_180433270;
  **((_QWORD **)qword_180433270 + 1) = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(qword_180433270);
  v5 = (char *)qword_180433250;
  qword_180433250 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
