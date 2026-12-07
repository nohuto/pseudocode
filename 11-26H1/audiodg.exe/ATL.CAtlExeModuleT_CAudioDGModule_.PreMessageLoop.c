/*
 * XREFs of ?PreMessageLoop@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callers:
 *     _lambda_29a295f24fb795ae86329e868208ab38_::operator()
 * Callees:
 *     ??1CHandle@ATL@@QEAA@XZ
 *     ?AtlComModuleRegisterClassObjects@ATL@@YAJPEAU_ATL_COM_MODULE70@1@KK@Z
 */

__int64 __fastcall ATL::CAtlExeModuleT<CAudioDGModule>::PreMessageLoop(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  HRESULT v4; // ebx
  GUID ***v5; // rdi
  HRESULT v6; // eax
  unsigned __int64 v7; // rcx
  GUID **v8; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  result = ATL::AtlComModuleRegisterClassObjects((struct ATL::_ATL_COM_MODULE70 *)a1, a2, 5u);
  v4 = result;
  if ( (int)result >= 0 )
  {
    if ( (_DWORD)result )
    {
      *(_BYTE *)(a1 + 96) = 0;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 96) )
      {
        v9 = -1LL;
        v4 = CoResumeClassObjects();
        if ( v4 < 0 )
        {
          SetEvent(*(HANDLE *)(a1 + 80));
          WaitForSingleObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, 2 * *(_DWORD *)(a1 + 88));
        }
        ATL::CHandle::~CHandle((void **)&v9);
      }
      else
      {
        v4 = CoResumeClassObjects();
      }
      if ( v4 < 0 )
      {
        v5 = off_1400E54C0;
        v6 = 0;
        v7 = *(_QWORD *)&off_1400E54C8;
        while ( (unsigned __int64)v5 < v7 && !v6 )
        {
          v8 = *v5;
          if ( *v5 )
          {
            if ( *((_DWORD *)v8 + 10) )
            {
              v6 = CoRevokeClassObject(*((_DWORD *)v8 + 10));
              v7 = *(_QWORD *)&off_1400E54C8;
            }
          }
          ++v5;
        }
      }
    }
    return (unsigned int)v4;
  }
  return result;
}
