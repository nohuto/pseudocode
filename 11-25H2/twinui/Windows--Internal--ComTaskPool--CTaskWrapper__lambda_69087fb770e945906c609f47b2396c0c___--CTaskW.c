/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c_____lambda_69087fb770e945906c609f47b2396c0c___ @ 0x18017D244
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_69087fb770e945906c609f47b2396c0c___ @ 0x18017F21C (Windows--Internal--ComTaskPool--QueueTask__lambda_69087fb770e945906c609f47b2396c0c___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c___::CTaskWrapper__lambda_69087fb770e945906c609f47b2396c0c_____lambda_69087fb770e945906c609f47b2396c0c___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  v4 = (_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a1 + 64 != a2 + 48 )
  {
    *(_QWORD *)(a1 + 64) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 56);
  *(_QWORD *)a1 = &off_1803DF6A0;
  return a1;
}
