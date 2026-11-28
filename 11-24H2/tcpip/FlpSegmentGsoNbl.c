/*
 * XREFs of FlpSegmentGsoNbl @ 0x1401A27DC
 * Callers:
 *     FlpPrepareSendNblsForFlush @ 0x1401A2300 (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     SegLibCreateMultiNbNblClone @ 0x1400C43B4 (SegLibCreateMultiNbNblClone.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1400C6B50 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall FlpSegmentGsoNbl(
        struct _NET_BUFFER_LIST *a1,
        __int16 a2,
        __int64 a3,
        char a4,
        __int16 a5,
        struct _NET_BUFFER_LIST **a6)
{
  struct _NET_BUFFER_LIST **v6; // rbx
  __int16 v7; // ax
  __int64 v9; // rcx
  int MultiNbNblUsoClone; // eax
  unsigned int v11; // esi
  int v13; // [rsp+28h] [rbp-58h]
  int v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-48h]
  __int64 v16[2]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v17; // [rsp+70h] [rbp-10h]
  unsigned int v18; // [rsp+98h] [rbp+18h] BYREF

  v6 = a6;
  v18 = 0;
  v7 = a5;
  v9 = qword_140228010;
  *a6 = 0LL;
  v17 = 0LL;
  WORD4(v17) = v7;
  BYTE11(v17) = 1;
  BYTE10(v17) = a2 == 23;
  *(_OWORD *)v16 = 0LL;
  LOWORD(v16[0]) = 2;
  if ( (_DWORD)a3 == 6 )
  {
    if ( a2 == 2 )
      v9 = *(_QWORD *)&qword_140228330;
    MultiNbNblUsoClone = SegLibCreateMultiNbNblClone(
                           v9,
                           (__int64)a1,
                           a3,
                           a4,
                           (unsigned __int16 *)v16,
                           v13,
                           v14,
                           v15,
                           0,
                           v6,
                           &v18);
  }
  else
  {
    if ( a2 == 2 )
      v9 = *(_QWORD *)&qword_140228330;
    MultiNbNblUsoClone = SegLibCreateMultiNbNblUsoClone(
                           v9,
                           a1,
                           a3,
                           a4,
                           (__int16 *)v16,
                           v13,
                           v14,
                           v15,
                           0,
                           (__int64)v6,
                           (__int64)&v18);
  }
  v11 = MultiNbNblUsoClone;
  if ( MultiNbNblUsoClone >= 0 )
  {
    NetioInitializeNetBufferListContextPrimitive(*v6, a1, FlpSegLibNblCompletionRoutine, v18);
    (*v6)->SourceHandle = a1->SourceHandle;
  }
  return v11;
}
