/*
 * XREFs of ??__Fs_instance@?1??GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ@YAXXZ @ 0x1802F1F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall `SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::`dynamic atexit destructor for 's_instance''()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_1804338C8 )
  {
    CoDecrementMTAUsage(qword_1804338C8);
    qword_1804338C8 = 0LL;
  }
  v0 = (char *)qword_1804338B8;
  qword_1804338B8 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_180433890);
  DeleteCriticalSection(&stru_180433860);
  v1 = (void *)xmmword_180433830;
  if ( (_QWORD)xmmword_180433830 )
  {
    Block = (void *)xmmword_180433830;
    v6 = (qword_180433840 - xmmword_180433830) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v6 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v6);
      v1 = Block;
    }
    operator delete(v1);
    qword_180433840 = 0LL;
    xmmword_180433830 = 0LL;
  }
  v2 = (_QWORD **)qword_180433820;
  **((_QWORD **)qword_180433820 + 1) = 0LL;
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
  operator delete(qword_180433820);
  v5 = (char *)qword_180433800;
  qword_180433800 = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
}
