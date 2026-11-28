/*
 * XREFs of ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x1801FBB68
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801FF780 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@Z @ 0x1801F7F90 (--$_Reallocate_grow_by@V_lambda_e1befb086ad3257e3f042a63030725f7_@@_KD@-$basic_string@DU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall HSTRINGtoUTF8(void **Src, HSTRING string)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rbp
  int v5; // eax
  __int64 v6; // r8
  int cbMultiByte; // r14d
  unsigned __int64 v8; // rcx
  _BYTE *v9; // rdx
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rsi
  void *v12; // rax
  char *v13; // rbx
  CHAR *lpMultiByteStr; // rax

  *(_OWORD *)Src = 0LL;
  Src[2] = 0LL;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v4 = StringRawBuffer;
  if ( StringRawBuffer )
  {
    if ( *StringRawBuffer )
    {
      v5 = WideCharToMultiByte(0xFDE9u, 0, StringRawBuffer, -1, 0LL, 0, 0LL, 0LL);
      cbMultiByte = v5;
      if ( v5 > 0 )
      {
        v8 = v5 - 1LL;
        v9 = Src[2];
        if ( v8 > (unsigned __int64)v9 )
        {
          v11 = v8 - (_QWORD)v9;
          if ( v8 - (unsigned __int64)v9 > (_BYTE *)Src[3] - v9 )
          {
            std::string::_Reallocate_grow_by<_lambda_e1befb086ad3257e3f042a63030725f7_,unsigned __int64,char>(
              Src,
              v8 - (_QWORD)v9,
              v6,
              v8 - (_QWORD)v9);
          }
          else
          {
            Src[2] = (void *)v8;
            v12 = Src;
            if ( (unsigned __int64)Src[3] > 0xF )
              v12 = *Src;
            v13 = &v9[(_QWORD)v12];
            memset_0(&v9[(_QWORD)v12], 0, v8 - (_QWORD)v9);
            v13[v11] = 0;
          }
        }
        else
        {
          v10 = Src;
          if ( (unsigned __int64)Src[3] > 0xF )
            v10 = *Src;
          Src[2] = (void *)v8;
          *((_BYTE *)v10 + v8) = 0;
        }
        lpMultiByteStr = (CHAR *)Src;
        if ( (unsigned __int64)Src[3] > 0xF )
          lpMultiByteStr = (CHAR *)*Src;
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return Src;
}
