/*
 * XREFs of ??__Fs_instance@?1??GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ@YAXXZ @ 0x1802F2800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall `SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance'::`2'::`dynamic atexit destructor for 's_instance''()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_180432D88 )
  {
    CoDecrementMTAUsage(qword_180432D88);
    qword_180432D88 = 0LL;
  }
  v0 = (char *)qword_180432D78;
  qword_180432D78 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_180432D50);
  DeleteCriticalSection(&stru_180432D20);
  v1 = (void *)xmmword_180432CF0;
  if ( (_QWORD)xmmword_180432CF0 )
  {
    Block = (void *)xmmword_180432CF0;
    v6 = (qword_180432D00 - xmmword_180432CF0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v1 = Block;
    }
    operator delete(v1);
    qword_180432D00 = 0LL;
    xmmword_180432CF0 = 0LL;
  }
  v2 = (_QWORD **)qword_180432CE0;
  **((_QWORD **)qword_180432CE0 + 1) = 0LL;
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
  operator delete(qword_180432CE0);
  v5 = (char *)qword_180432CC0;
  qword_180432CC0 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
