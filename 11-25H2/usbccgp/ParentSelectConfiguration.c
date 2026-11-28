/*
 * XREFs of ParentSelectConfiguration @ 0x1400279B8
 * Callers:
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     SubmitUrb @ 0x14000AF04 (SubmitUrb.c)
 *     BuildSelectConfigUrb @ 0x14000C714 (BuildSelectConfigUrb.c)
 *     RecordStartFailData @ 0x14000F45C (RecordStartFailData.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall ParentSelectConfiguration(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  _FILE_OBJECT *v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  _FILE_OBJECT *v12; // rsi
  signed int v13; // ebx
  _SECTION_OBJECT_POINTERS **p_SectionObjectPointer; // r14
  unsigned int v15; // ebp
  __int64 v16; // r15
  void *Pool2; // rax
  int v18; // edx
  __int64 v20; // [rsp+20h] [rbp-48h]
  void *Src; // [rsp+28h] [rbp-40h]
  size_t Size; // [rsp+30h] [rbp-38h]

  v8 = (_FILE_OBJECT *)BuildSelectConfigUrb(a1, (__int64)a2, a4, a5);
  v12 = v8;
  if ( v8 )
  {
    v13 = SubmitUrb(a1, v8, v10, v11, v20, 0);
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = v13;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0xFu,
          (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids,
          Src);
      }
      LODWORD(Size) = a2[1];
      RecordStartFailData(a1, v13, *(_DWORD *)(&v12->Size + 1), -1610612728, 1347633990, a2, Size);
    }
    else
    {
      p_SectionObjectPointer = &v12->SectionObjectPointer;
      v15 = 0;
      *(_QWORD *)(a1 + 72) = v12->FsContext2;
      while ( v15 < a5 )
      {
        v16 = *(unsigned __int16 *)p_SectionObjectPointer;
        Pool2 = (void *)ExAllocatePool2(64LL, v16, 1130525525LL);
        *(_QWORD *)(a4 + 16LL * v15 + 8) = Pool2;
        if ( !Pool2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v18) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1376),
              v18,
              8,
              16,
              (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids);
          }
          LODWORD(Size) = 0;
          v13 = -1073741670;
          RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347633993, 0LL, Size);
          break;
        }
        memmove(Pool2, p_SectionObjectPointer, (unsigned int)v16);
        p_SectionObjectPointer = (_SECTION_OBJECT_POINTERS **)((char *)p_SectionObjectPointer + v16);
        ++v15;
      }
    }
    ExFreePoolWithTag(v12, 0x43627355u);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v9, 8, 14, (__int64)&WPP_b50e73756b023cc2d26c2a6c976163de_Traceguids);
    }
    LODWORD(Size) = 0;
    v13 = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
  }
  return (unsigned int)v13;
}
