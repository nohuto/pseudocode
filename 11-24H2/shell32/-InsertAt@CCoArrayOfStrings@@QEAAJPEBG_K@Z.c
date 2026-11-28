/*
 * XREFs of ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180155AC8
 * Callers:
 *     ?SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z @ 0x1801559C0 (-SetInvokeVerbs@CDefFolderMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x180155B5C (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardCo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCoArrayOfStrings::InsertAt(CCoArrayOfStrings *this, const unsigned __int16 *a2, __int64 a3)
{
  char *v5; // rbx
  int RoomAt; // edi
  _QWORD *v7; // rdx
  char *v9; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  v9 = 0LL;
  RoomAt = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, &v9);
  if ( RoomAt < 0
    || (RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                   this,
                   a3),
        RoomAt < 0) )
  {
    v5 = v9;
  }
  else
  {
    v7 = (_QWORD *)(*(_QWORD *)this + 8 * a3);
    if ( v7 )
      *v7 = v9;
  }
  CoTaskMemFree(v5);
  return (unsigned int)RoomAt;
}
