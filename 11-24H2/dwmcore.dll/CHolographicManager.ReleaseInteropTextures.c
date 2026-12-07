/*
 * XREFs of ?ReleaseInteropTextures@CHolographicManager@@QEAAXXZ
 * Callers:
 *     ??1CHolographicInteropTarget@@MEAA@XZ
 *     CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___
 * Callees:
 *     ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 */

void __fastcall CHolographicManager::ReleaseInteropTextures(CHolographicManager *this)
{
  RTL_SRWLOCK **i; // rbx

  for ( i = (RTL_SRWLOCK **)*((_QWORD *)this + 18); i != *((RTL_SRWLOCK ***)this + 19); ++i )
  {
    CHolographicInteropTexture::ReleaseResources(*i);
  }
}
