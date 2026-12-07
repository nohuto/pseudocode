/*
 * XREFs of UmfdEscape
 * Callers:
 *     <none>
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 */

__int64 __fastcall UmfdEscape(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ecx
  _QWORD v12[6]; // [rsp+28h] [rbp-29h] BYREF
  int v13; // [rsp+58h] [rbp+7h]
  int v14; // [rsp+5Ch] [rbp+Bh]
  __int64 v15; // [rsp+60h] [rbp+Fh]
  int v16; // [rsp+68h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+1Fh]
  int v18; // [rsp+78h] [rbp+27h]
  __int64 v19; // [rsp+80h] [rbp+2Fh]
  __int64 v20; // [rsp+88h] [rbp+37h]

  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v12, 14);
  v19 = 0LL;
  v20 = 0LL;
  v18 = -1;
  v12[0] = &EscapeRequest::`vftable';
  v16 = a5;
  v17 = a6;
  v13 = a2;
  v14 = a3;
  v15 = a4;
  v9 = UmfdClientSendAndWaitForCompletion(3LL, (__int64)v12);
  v10 = v18;
  if ( v9 < 0 )
  {
    return (unsigned int)-1073741823;
  }
  return v10;
}
