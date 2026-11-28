/*
 * XREFs of ?GetEncoderParams@CImageData@@UEAAJPEAU_GUID@@PEAPEAVEncoderParameters@Gdiplus@@@Z @ 0x180437B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z @ 0x180113BC8 (-_GetEncoderFromFormat@CEncoderInfo@@IEAAJAEBU_GUID@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CImageData::GetEncoderParams(CImageData *this, struct _GUID *a2, LPVOID *a3)
{
  bool v3; // zf
  int EncoderFromFormat; // ebx
  __int64 v7; // rsi
  int EncoderParameterListSize; // eax
  unsigned int v9; // esi
  struct EncoderParameters *v10; // rax
  __int64 v11; // rbx
  int EncoderParameterList; // eax
  SIZE_T cb; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+28h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this + 13) == 0LL;
  v15 = 0LL;
  EncoderFromFormat = -2147467259;
  if ( !v3 )
  {
    if ( a3 )
    {
      EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CImageData *)((char *)this + 32), a2, &v15);
      if ( EncoderFromFormat >= 0 )
      {
        v7 = *((_QWORD *)this + 13);
        LODWORD(cb) = 0;
        EncoderFromFormat = -2147467259;
        EncoderParameterListSize = GdipGetEncoderParameterListSize(*(_QWORD *)(v7 + 8), &v15, &cb);
        if ( EncoderParameterListSize )
          *(_DWORD *)(v7 + 16) = EncoderParameterListSize;
        v9 = cb;
        if ( (_DWORD)cb )
        {
          v10 = (struct EncoderParameters *)CoTaskMemAlloc((unsigned int)cb);
          *a3 = v10;
          if ( v10 )
          {
            v11 = *((_QWORD *)this + 13);
            EncoderParameterList = GdipGetEncoderParameterList(*(_QWORD *)(v11 + 8), &v15, v9, v10);
            if ( EncoderParameterList )
            {
              *(_DWORD *)(v11 + 16) = EncoderParameterList;
              EncoderFromFormat = -2147467259;
              CoTaskMemFree(*a3);
              *a3 = 0LL;
            }
            else
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return (unsigned int)EncoderFromFormat;
}
